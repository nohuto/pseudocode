/*
 * XREFs of CmpAbortLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 *     CmpRollbackLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpCleanupLightWeightTransaction
 *     CmpTransMgrRollback
 */

void __fastcall CmpAbortLightWeightTransaction(__int64 a1)
{
  int v1; // edi
  _QWORD *v3; // rbx
  int v4; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5[2]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  v1 = 0;
  v4 = 0;
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)qword_1400595D0, 0LL, 0LL, 2u, v5);
  }
  v3 = *(_QWORD **)(a1 + 16);
  if ( v3 )
  {
    CmpTransMgrRollback((__int64)v3, &v4);
    CmpCleanupLightWeightTransaction(v3, 8);
    v1 = v4;
  }
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    v4 = v1;
    v6 = &v4;
    v7 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)&dword_1400595FC, 0LL, 0LL, 3u, v5);
  }
}
