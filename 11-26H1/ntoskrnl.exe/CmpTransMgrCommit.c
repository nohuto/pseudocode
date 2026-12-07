/*
 * XREFs of CmpTransMgrCommit
 * Callers:
 *     CmKtmNotification
 *     CmpLazyCommitWorker
 *     CmpRmUnDoPhase
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAttachToRegistryProcess
 *     CmpCommitLightWeightTransaction
 *     CmpDetachFromRegistryProcess
 *     KeDelayExecutionThread
 */

__int64 __fastcall CmpTransMgrCommit(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v4; // si
  __int64 QuadPart; // rbx
  int v6; // edi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-39h] BYREF
  __m256i v9; // [rsp+38h] [rbp-31h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+88h] [rbp+1Fh] BYREF

  Interval.QuadPart = -1000000LL;
  *a3 = 0;
  memset(&v9, 0, 28);
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)&dword_140059CCC, 0LL, 0LL, 2u, v11);
  }
  CmpAttachToRegistryProcess(&ApcState);
  v4 = 1;
  v9.m256i_i64[3] = 1LL;
  v9.m256i_i64[2] = a2;
  QuadPart = Interval.QuadPart;
  *(_OWORD *)v9.m256i_i8 = 0LL;
  do
  {
    if ( v4 )
    {
      v4 = 0;
    }
    else
    {
      KeDelayExecutionThread(0, 0, &Interval);
      QuadPart *= 2LL;
      Interval.QuadPart = QuadPart;
      if ( QuadPart > -300000000 )
      {
        QuadPart = -300000000LL;
        Interval.QuadPart = -300000000LL;
      }
    }
    v9.m256i_i32[0] = 0;
    v6 = CmpCommitLightWeightTransaction((__int64)&v9);
  }
  while ( v6 < 0 );
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)&word_140059CEE, 0LL, 0LL, 2u, v11);
  }
  return (unsigned int)v6;
}
