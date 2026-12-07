/*
 * XREFs of VrpCreateNamespaceNode
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpPreLoadKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfReferenceObjectWithTag
 *     RtlEqualUnicodeString
 *     VrpBuildKeyPath
 *     VrpCountPathComponents
 *     VrpFindBestMatchNamespaceNode
 *     VrpGetNextToken
 *     VrpStripTrailingCharacters
 */

__int64 __fastcall VrpCreateNamespaceNode(
        __int64 a1,
        unsigned __int16 *a2,
        void *a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  int v11; // ebx
  char *Pool2; // rax
  char *v13; // rdi
  int v14; // ecx
  PVOID v15; // rax
  void *v16; // rcx
  unsigned __int16 v17; // ax
  PVOID *v18; // rsi
  PVOID v19; // rcx
  unsigned __int16 v20; // ax
  unsigned __int16 *BestMatchNamespaceNode; // rax
  unsigned __int16 *v22; // r14
  int v23; // eax
  unsigned __int64 v24; // r12
  __int64 v25; // rdx
  unsigned __int64 v26; // rbx
  unsigned __int16 v27; // ax
  int v28; // ebx
  _QWORD *v29; // rax
  void *v31; // rcx
  void *v32; // rcx
  unsigned __int64 v33; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING String1; // [rsp+28h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-20h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+48h] BYREF

  v36 = 0LL;
  Source = 0LL;
  v33 = 0LL;
  String1 = 0LL;
  if ( *(_DWORD *)(a1 + 84) )
  {
    return (unsigned int)-1073741738;
  }
  v11 = a5;
  if ( (a5 & 0xE0000007) != a5 )
  {
    return (unsigned int)-1073741811;
  }
  VrpStripTrailingCharacters(a2);
  VrpStripTrailingCharacters(a4);
  VrpGetNextToken(a2, &v36, (__int64)&String1);
  if ( !RtlEqualUnicodeString(&String1, &VrpRegistryString, 1u) )
  {
    return (unsigned int)-1073741811;
  }
  VrpGetNextToken(a2, &v36, (__int64)&String1);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'geRV');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *((_DWORD *)Pool2 + 14) = v11;
  v14 = -1;
  if ( a6 )
  {
    v14 = a6;
  }
  *((_DWORD *)Pool2 + 15) = v14;
  v15 = ExAllocatePool2(POOL_FLAG_PAGED, a2[1], 'geRV');
  *((_QWORD *)v13 + 1) = v15;
  v16 = v15;
  if ( v15 )
  {
    v17 = *a2;
    *((_WORD *)v13 + 1) = *a2;
    *(_WORD *)v13 = v17;
    memmove(v16, *((const void **)a2 + 1), *a2);
    v18 = (PVOID *)(v13 + 32);
    v19 = ExAllocatePool2(POOL_FLAG_PAGED, a4[1], 'geRV');
    *((_QWORD *)v13 + 4) = v19;
    if ( v19 )
    {
      v20 = *a4;
      *((_WORD *)v13 + 12) = *a4;
      *((_WORD *)v13 + 13) = v20;
      memmove(v19, *((const void **)a4 + 1), *a4);
      *((_WORD *)v13 + 32) = VrpCountPathComponents((unsigned __int16 *)v13);
      *((_WORD *)v13 + 33) = VrpCountPathComponents((unsigned __int16 *)v13 + 12);
      VrpGetNextToken(a2, &v36, (__int64)&String1);
      if ( !String1.Length )
      {
LABEL_16:
        if ( a3 )
        {
          ObfReferenceObjectWithTag(a3, 'geRV');
        }
        else
        {
          a3 = 0LL;
        }
        v29 = a7;
        v28 = 0;
        *((_QWORD *)v13 + 2) = a3;
        *v29 = v13;
        return (unsigned int)v28;
      }
      BestMatchNamespaceNode = VrpFindBestMatchNamespaceNode((unsigned __int64 *)a1, (unsigned __int16 *)v13, &v33);
      v22 = BestMatchNamespaceNode;
      if ( !BestMatchNamespaceNode || (v23 = *((_DWORD *)BestMatchNamespaceNode + 14), (v23 & 4) != 0) )
      {
        v28 = -1073741811;
      }
      else
      {
        v24 = v33;
        *((_DWORD *)v13 + 14) |= v23 & 2;
        v25 = 0LL;
        v36 = 0LL;
        v26 = 0LL;
        if ( v24 )
        {
          do
          {
            VrpGetNextToken((unsigned __int16 *)v13, &v36, (__int64)&String1);
            ++v26;
          }
          while ( v26 < v24 );
          v25 = v36;
        }
        v27 = *(_WORD *)v13;
        Source.Buffer = (wchar_t *)(*((_QWORD *)v13 + 1) + 2 * v25);
        Source.Length = v27 - 2 * v25;
        Source.MaximumLength = Source.Length;
        v28 = VrpBuildKeyPath((PCUNICODE_STRING)(v22 + 12), &Source, (PUNICODE_STRING)(v13 + 40));
        if ( v28 >= 0 )
        {
          goto LABEL_16;
        }
      }
    }
    else
    {
      v28 = -1073741670;
    }
  }
  else
  {
    v28 = -1073741670;
    v18 = (PVOID *)(v13 + 32);
  }
  v31 = (void *)*((_QWORD *)v13 + 1);
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 'geRV');
  }
  if ( *v18 )
  {
    ExFreePoolWithTag(*v18, 'geRV');
  }
  v32 = (void *)*((_QWORD *)v13 + 6);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 'geRV');
  }
  ExFreePoolWithTag(v13, 'geRV');
  return (unsigned int)v28;
}
