/*
 * XREFs of VmpFlushTbVaRange
 * Callers:
 *     VmpFlushTb
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     VmpConvertPortionVpnRangeToGpnRange
 *     VmpInsertInvalidateListRange
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessInvalidateList
 */

struct _KPRCB *__fastcall VmpFlushTbVaRange(
        LONG *SpinLock,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        _QWORD *a5,
        __int64 *a6,
        unsigned int **a7)
{
  unsigned int **v7; // r12
  unsigned __int64 v8; // r8
  unsigned int *v10; // rdi
  struct _KPRCB *result; // rax
  __int64 *v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // r15
  struct _KPRCB *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rdi
  _DWORD *VmInternal; // rcx
  __int128 v20; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp+10h] BYREF

  v7 = a7;
  v8 = a3 - a2;
  v21 = a2;
  v20 = 0LL;
  v23 = 0;
  v10 = *a7;
  result = (struct _KPRCB *)(v8 + 1);
  v22 = v8 + 1;
  if ( v8 != -1LL )
  {
    v13 = a6;
    v14 = a5;
    do
    {
      result = (struct _KPRCB *)VmpConvertPortionVpnRangeToGpnRange(SpinLock, &v21, 0x40000LL - *v14, a4, &v20, &v23, 1);
      v15 = *((_QWORD *)&v20 + 1);
      v16 = result;
      if ( !*((_QWORD *)&v20 + 1) )
      {
        break;
      }
      VmpInsertInvalidateListRange((__int64)SpinLock, v10, v20, (__int64)result, *((unsigned __int64 *)&v20 + 1), v23);
      result = (struct _KPRCB *)VmpInvalidateOutstandingFaults((__int64)SpinLock, (unsigned __int64)v16, v15);
      *v14 += v15;
      if ( *v14 >= 0x40000uLL )
      {
        if ( *((_QWORD *)v10 + 1) )
        {
          VmpProcessInvalidateList((__int64)SpinLock, v10);
        }
        v17 = *v13;
        v10[1] = 0;
        v18 = *((_QWORD *)SpinLock + 11);
        if ( v17 == -2 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        }
        else
        {
          ExReleaseSpinLockExclusive(SpinLock, v17);
        }
        *v14 = 0LL;
        ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
        *v13 = -2LL;
        if ( v18 != *((_QWORD *)SpinLock + 11) )
        {
          *(_OWORD *)a4 = 0LL;
          a4[2] = 0LL;
        }
        result = KeGetCurrentPrcb();
        VmInternal = result->VmInternal;
        VmInternal[1153] |= 0x100u;
        v10 = VmInternal + 1152;
      }
    }
    while ( v22 );
  }
  *v7 = v10;
  return result;
}
