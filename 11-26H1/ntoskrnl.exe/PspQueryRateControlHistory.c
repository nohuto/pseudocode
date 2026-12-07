/*
 * XREFs of PspQueryRateControlHistory
 * Callers:
 *     NtQueryInformationJobObject
 *     PspEnforceLimitsJobPreCallback
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQuerySchedulingGroupHistory
 *     memset_0
 *     PspJobIoRateQueryHistory
 *     PspNetRateControlDispatch
 *     RtlClearBits
 *     RtlCopyBitMap
 *     RtlNumberOfSetBits
 */

__int64 __fastcall PspQueryRateControlHistory(__int64 a1, int a2, char a3, _DWORD *a4, int a5)
{
  __int64 result; // rax
  char v8; // r15
  __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // esi
  __int64 v12; // r12
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  __int64 *v19; // rdx
  unsigned int v21; // [rsp+24h] [rbp-4Ch] BYREF
  ULONG TargetBit; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+48h] [rbp-28h] BYREF
  __int128 v26; // [rsp+58h] [rbp-18h]

  result = 0LL;
  v21 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  TargetBit = 0;
  v8 = a3;
  v23 = 0LL;
  *a4 = 0;
  v25 = 0LL;
  v26 = 0LL;
  if ( a5 == 1 )
  {
    v9 = a1 + 1592;
  }
  else
  {
    result = (unsigned int)-a5;
    v9 = *(_QWORD *)(a1 + (-(__int64)(a5 != 0) & 0xFFFFFFFFFFFFFED0uLL) + 1544);
  }
  if ( !v9 )
  {
    return result;
  }
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      result = PspJobIoRateQueryHistory(a1, &v23, &v21, &TargetBit);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      KeQuerySchedulingGroupHistory(v9 + 128, &v23, &v21, &TargetBit);
    }
    v10 = v21;
    v11 = TargetBit;
    v12 = v23;
  }
  else
  {
    DWORD2(v25) = 1;
    *(_QWORD *)&v25 = *(_QWORD *)(v9 + 56);
    result = PspNetRateControlDispatch((__int64)&v25);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = v26;
    v10 = DWORD2(v26);
    v11 = HIDWORD(v26);
  }
  v13 = a2 - 2;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = 600000;
    }
    else
    {
      v14 = 10000;
    }
  }
  else
  {
    v14 = 60000;
  }
  v15 = (v10 + v14 - 1) / v10;
  v16 = *(void **)(v9 + 24);
  v17 = v15;
  v18 = (((v15 + 7) >> 3) + 7) & 0xFFFFFFF8;
  if ( !v16 )
  {
    goto LABEL_28;
  }
  if ( *(_QWORD *)(v9 + 32) < (unsigned __int64)v18 )
  {
    ExFreePoolWithTag(v16, 'bJsP');
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
LABEL_28:
    result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'bJsP');
    *(_QWORD *)(v9 + 24) = result;
    if ( !result )
    {
      return result;
    }
    *(_QWORD *)(v9 + 16) = result;
    *(_DWORD *)(v9 + 8) = 8 * v18;
    *(_QWORD *)(v9 + 32) = v18;
    v8 = a3;
    goto LABEL_20;
  }
  if ( v11 >= 8 * v18 )
  {
    memset_0(v16, 0, v18);
  }
  else if ( v11 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(v9 + 8), (PRTL_BITMAP)(v9 + 8), v11);
    RtlClearBits((PRTL_BITMAP)(v9 + 8), 0, v11);
  }
LABEL_20:
  v19 = *(__int64 **)(v9 + 24);
  BitMapHeader.SizeOfBitMap = v17;
  if ( v11 > 0x40 )
  {
    LOBYTE(v11) = 64;
  }
  *v19 = *v19 & ~((1LL << v11) - 1) | v12 & ((1LL << v11) - 1);
  BitMapHeader.Buffer = *(unsigned int **)(v9 + 24);
  result = 100 * RtlNumberOfSetBits(&BitMapHeader) / v17;
  if ( (unsigned int)result >= 0x3C )
  {
    *a4 = 3;
  }
  else if ( (unsigned int)result >= 0x28 )
  {
    *a4 = 2;
  }
  else if ( (unsigned int)result >= 0x14 )
  {
    *a4 = 1;
  }
  if ( v8 )
  {
    return (__int64)memset_0(*(void **)(v9 + 24), 0, *(_QWORD *)(v9 + 32));
  }
  return result;
}
