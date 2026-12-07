/*
 * XREFs of ObpGetObjectSecurity
 * Callers:
 *     EtwpCheckCurrentUserProcessAccess
 *     MiAllowImageMap
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpInsertOrLocateNamedObject
 *     PopBootStatAccessCheck
 *     PspAllocateNotificationChannel
 *     PspCheckJobAccessState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObpReferenceSecurityDescriptorSlow
 */

__int64 __fastcall ObpGetObjectSecurity(__int64 a1, PVOID *a2, _BYTE *a3, char a4)
{
  unsigned __int8 v5; // r10
  ULONG_PTR v9; // rsi
  signed __int64 v10; // rcx
  char v11; // r9
  signed __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 result; // rax
  PVOID Pool2; // rax
  int v17; // r12d
  int v18; // eax
  SIZE_T v19; // rdx
  PVOID v20; // rax
  __int64 v21; // [rsp+30h] [rbp-78h]
  __int64 v22; // [rsp+40h] [rbp-68h]
  _DWORD v23[22]; // [rsp+50h] [rbp-58h] BYREF
  SIZE_T NumberOfBytes; // [rsp+B0h] [rbp+8h] BYREF

  v5 = ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8);
  LODWORD(NumberOfBytes) = 0;
  v23[0] = 0;
  v9 = ObTypeIndexTable[v5];
  if ( *(_UNKNOWN **)(v9 + 152) != &SeDefaultObjectMethod )
  {
    v23[0] = 447;
    LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    *a2 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *a3 = 1;
    v17 = guard_dispatch_icall_no_overrides(
            a1,
            1LL,
            v23,
            *a2,
            &NumberOfBytes,
            a1 - 8,
            *(_DWORD *)(v9 + 100),
            v9 + 76,
            a4);
    if ( v17 == -1073741789 )
    {
      ExFreePoolWithTag(*a2, 0);
      v18 = NumberOfBytes;
      v19 = (unsigned int)NumberOfBytes;
      *a3 = 0;
      LODWORD(ObpDefaultSecurityDescriptorLength) = v18;
      v20 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'qSbO');
      *a2 = v20;
      if ( !v20 )
      {
        return 3221225626LL;
      }
      *a3 = 1;
      LOBYTE(v22) = a4;
      LODWORD(v21) = *(_DWORD *)(v9 + 100);
      v17 = guard_dispatch_icall_no_overrides(a1, 1LL, v23, *a2, &NumberOfBytes, a1 - 8, v21, v9 + 76, v22);
    }
    if ( v17 < 0 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      result = (unsigned int)v17;
      *a3 = 0;
    }
    else
    {
      if ( !*a2 && ((*(_BYTE *)(v9 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0) )
      {
        goto LABEL_20;
      }
      return (unsigned int)v17;
    }
    return result;
  }
  _m_prefetchw((const void *)(a1 - 8));
  v10 = *(_QWORD *)(a1 - 8);
  v11 = v10;
  if ( (v10 & 0xF) != 0 )
  {
    do
    {
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v10 - 1, v10);
      if ( v10 == v12 )
      {
        break;
      }
      v10 = v12;
      v11 = v12;
    }
    while ( (v12 & 0xF) != 0 );
  }
  v13 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = v11 & 0xF;
  if ( v14 <= 1 && v13 )
  {
    v13 = ObpReferenceSecurityDescriptorSlow(a1 - 48, v14, v13);
  }
  *a2 = (PVOID)v13;
  *a3 = 0;
  if ( !*a2 && ((*(_BYTE *)(v9 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0) )
  {
LABEL_20:
    KeBugCheckEx(0x189u, a1 - 48, v9, 1uLL, 0LL);
  }
  return 0LL;
}
