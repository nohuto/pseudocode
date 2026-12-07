/*
 * XREFs of MiCreatePlaceholderStorage
 * Callers:
 *     MiAllocateDataVad
 *     MiCloneAncillaryVadInfo
 *     MiInitializePartialVad
 *     MiReserveUserMemoryPrepare
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateVad
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiCreateVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreatePlaceholderStorage(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax
  PVOID v5; // rsi
  _BYTE *v6; // rbx
  int v7; // eax
  int v8; // ebp
  PVOID P; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  P = 0LL;
  result = MiAllocateVad((__int64 *)&P, BugCheckParameter1, 0LL, 0LL, 2);
  if ( (int)result >= 0 )
  {
    v5 = P;
    v6 = (char *)P + 68;
    if ( P != (PVOID)-68LL )
    {
      MiConfirmQuotaProcess((_BYTE *)P + 68, BugCheckParameter1);
      MiConfirmQuotaAmount(v6, 0LL);
    }
    v7 = PsChargeProcessNonPagedPoolQuota(BugCheckParameter1, 0x48uLL);
    if ( v7 < 0 )
    {
      v8 = v7;
    }
    else
    {
      if ( v6 )
      {
        *v6 = *v6 & 0xF | 0x40;
      }
      v8 = MiCreateVadEvent(BugCheckParameter1, a2, 0LL, 128, (__int64)MiDeleteVadEventPlaceholder, &v10);
      if ( v8 >= 0 )
      {
        *(_QWORD *)(v10 + 24) = v5;
        return 0LL;
      }
      if ( v6 )
      {
        MiConfirmQuotaProcess(v6, BugCheckParameter1);
        MiConfirmQuotaAmount(v6, 0x48uLL);
      }
      PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, 0x48uLL);
      if ( v6 )
      {
        *v6 = 0;
      }
    }
    ExFreePoolWithTag(v5, 0);
    return (unsigned int)v8;
  }
  return result;
}
