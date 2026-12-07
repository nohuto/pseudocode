/*
 * XREFs of ExpPoolCreate
 * Callers:
 *     ExCreatePoolInternal
 * Callees:
 *     ExpPoolHeapCreate
 *     ExpPoolHeapDestroy
 *     ExpPoolMgrRegisterPool
 *     memset_0
 *     RtlHpEnvContextCreate
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall ExpPoolCreate(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        unsigned __int64 *a5)
{
  __int64 Length; // rcx
  int v8; // esi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int128 v11; // xmm6
  void *v12; // rax
  unsigned __int64 v13; // rbx
  int v14; // edi
  unsigned int v15; // r14d
  unsigned __int16 v16; // ax
  struct _KLOCK_ENTRIES *v17; // r9
  unsigned int v18; // esi
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // edx
  __int64 v23; // rax
  unsigned int i; // esi
  unsigned __int64 v25; // rcx
  unsigned __int64 v27; // [rsp+30h] [rbp-68h] BYREF
  __int128 v28; // [rsp+40h] [rbp-58h] BYREF

  v27 = 0LL;
  v28 = 0LL;
  if ( a1 >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a2 & 0xFFFFFFEF) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  Length = a4->Length;
  if ( (unsigned __int16)(Length - 1) > 0x7Fu )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = (unsigned __int16)KeNumberNodes;
    if ( (a2 & 0x10) == 0 )
    {
      v8 = 1;
    }
    v9 = (16LL * (unsigned __int16)KeNumberNodes + 81) & 0xFFFFFFFFFFFFFFFEuLL;
    v10 = v9 + Length;
    v11 = *(_OWORD *)RtlHpEnvContextCreate((__int64)&v28, a2, a1, 0, 0);
    v28 = v11;
    v12 = (void *)RtlpHpMetadataAlloc(v10, v10, 0, (__int64)&v28);
    v13 = (unsigned __int64)v12;
    if ( v12 )
    {
      memset_0(v12, 0, v10);
      *(_DWORD *)v13 = -1347437123;
      if ( (dword_140E6C320[0] & 1) != 0 )
      {
        v15 = 0;
      }
      else
      {
        *(_DWORD *)(v13 + 4) |= 1u;
        v15 = 0x400000;
      }
      *(_OWORD *)(v13 + 8) = v11;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_QWORD *)(v13 + 64) = (-(__int64)(a1 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 1803;
      v16 = a4->Length;
      *(_OWORD *)(v13 + 48) = 0LL;
      *(_WORD *)(v13 + 50) = v16;
      *(_QWORD *)(v13 + 56) = v9 + v13;
      v14 = RtlUnicodeStringCopy((PUNICODE_STRING)(v13 + 48), a4);
      if ( v14 < 0 )
      {
        goto LABEL_21;
      }
      *(_DWORD *)(v13 + 72) = v8;
      v18 = 0;
      while ( 1 )
      {
        v19 = *(_DWORD *)(v13 + 72);
        if ( v18 >= v19 )
        {
          break;
        }
        v14 = ExpPoolHeapCreate(a1, v15, v18, &v27);
        if ( v14 < 0 )
        {
          goto LABEL_21;
        }
        v20 = 2LL * v18++;
        *(_QWORD *)(v13 + 8 * v20 + 80) = v27;
      }
      v21 = *(_QWORD *)(v13 + 80);
      v22 = (unsigned __int16)KeNumberNodes;
      while ( v19 < v22 )
      {
        v23 = 2LL * v19++;
        *(_QWORD *)(v13 + 8 * v23 + 80) = v21;
      }
      v14 = ExpPoolMgrRegisterPool(dword_140E6C320, v13, v21, v17);
      if ( v14 < 0 )
      {
LABEL_21:
        for ( i = 0; i < *(_DWORD *)(v13 + 72); ++i )
        {
          v25 = *(_QWORD *)(v13 + 16LL * i + 80);
          if ( v25 )
          {
            ExpPoolHeapDestroy(v25);
          }
        }
        v28 = v11;
        RtlpHpMetadataFree(v13, (__int64)&v28);
      }
      else
      {
        *a5 = v13;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v14;
}
