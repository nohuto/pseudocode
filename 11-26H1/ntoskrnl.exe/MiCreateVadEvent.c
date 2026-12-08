/*
 * XREFs of MiCreateVadEvent
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiCreateFixupVad
 *     MiCreateLargePageEvent
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiCreateUserPhysicalView
 *     MiCreateWriteWatchView
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateVadEvent
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiInsertVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateVadEvent(
        ULONG_PTR BugCheckParameter4,
        __int64 a2,
        unsigned __int64 a3,
        __int16 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int64 v10; // rdi
  _BYTE *VadEvent; // rax
  __int64 v12; // rbx
  _BYTE *v13; // rsi
  int v14; // r14d
  char v15; // cl
  __int64 result; // rax

  v10 = 104LL;
  *a6 = 0LL;
  if ( a3 )
  {
    v10 = 8 * (((a3 & 0x3F) != 0) + 13LL + (a3 >> 6));
  }
  VadEvent = MiAllocateVadEvent(BugCheckParameter4, v10);
  v12 = (__int64)VadEvent;
  if ( !VadEvent )
  {
    return 3221225626LL;
  }
  v13 = VadEvent + 11;
  if ( VadEvent != (_BYTE *)-11LL )
  {
    MiConfirmQuotaProcess(VadEvent + 11, BugCheckParameter4);
    MiConfirmQuotaAmount(v13, 0LL);
  }
  v14 = PsChargeProcessNonPagedPoolQuota(BugCheckParameter4, v10);
  if ( v14 < 0 )
  {
    ExFreePoolWithTag((PVOID)v12, 0);
    return (unsigned int)v14;
  }
  else
  {
    if ( v13 )
    {
      *v13 = *v13 & 0xF | v10 & 0xF0;
    }
    v15 = *(_BYTE *)(v12 + 10);
    *(_WORD *)(v12 + 8) = a4;
    *(_BYTE *)(v12 + 10) = v15 | 1;
    *(_QWORD *)(v12 + 16) = a5;
    if ( a3 )
    {
      *(_BYTE *)(v12 + 10) = v15 | 3;
      *(_QWORD *)(v12 + 24) = a3;
      *(_QWORD *)(v12 + 32) = v12 + 104;
    }
    MiInsertVadEvent(a2, v12, 1);
    result = 0LL;
    *a6 = v12;
  }
  return result;
}
