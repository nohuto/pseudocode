/*
 * XREFs of PiDmObjectManagerPopulate
 * Callers:
 *     PiDmInit
 * Callees:
 *     _PnpGetObjectList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmObjectCreate
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall PiDmObjectManagerPopulate(__int64 a1)
{
  PVOID Pool2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int ObjectList; // eax
  int v7; // ebx
  _WORD *i; // rsi
  __int64 v9; // rax
  PVOID *v10; // rax
  PVOID *v11; // rdi
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  const WCHAR **Buffer; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0x40000;
  Pool2 = 0LL;
  Buffer = 0LL;
  do
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'ZpnP');
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13, 'ZpnP');
    if ( !Pool2 )
    {
      v7 = -1073741670;
LABEL_21:
      while ( 1 )
      {
        v10 = (PVOID *)RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), 1u);
        v11 = v10;
        if ( !v10 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), v10);
        PiDmObjectRelease(*v11);
      }
      return (unsigned int)v7;
    }
    ObjectList = PnpGetObjectList(v3, *(_DWORD *)(a1 + 208), v4, v5, (__int64)Pool2, v13, (__int64)&v13, 0x10000);
    v7 = ObjectList;
  }
  while ( ObjectList == -1073741789 );
  if ( ObjectList >= 0 && v13 )
  {
    for ( i = Pool2; *i; i += v9 + 1 )
    {
      v7 = PiDmObjectCreate(*(_DWORD *)(a1 + 208), i, &Buffer);
      if ( v7 < 0 )
      {
        break;
      }
      *((_DWORD *)Buffer + 8) |= 1u;
      *((_DWORD *)Buffer + 3) = 1;
      if ( !RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), &Buffer, 8u, 0LL) )
      {
        PiDmObjectRelease(Buffer);
        v7 = -1073741670;
        break;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( i[v9] );
    }
  }
  ExFreePoolWithTag(Pool2, 'ZpnP');
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  return (unsigned int)v7;
}
