/*
 * XREFs of EdppNotifyEnterpriseFileWrite @ 0x140119FB0
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14011C888 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsTriggerServiceStart @ 0x1401F02A4 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x14028451C (EfsWaitForServiceReady.c)
 */

void __fastcall EdppNotifyEnterpriseFileWrite(_QWORD *P)
{
  _QWORD *v1; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // r15

  v1 = (_QWORD *)P[4];
  EfsTriggerServiceStart();
  v3 = v1[5];
  v4 = v1[9];
  v5 = v1[7];
  v6 = v1[1];
  if ( (int)EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileWriteClient(v6, ((_DWORD)v1 + 16) & ((unsigned __int128)-(__int128)v3 >> 64), v3, v5, v4);
  ExFreePoolWithTag(v1, 0x6D736645u);
  ExFreePoolWithTag(P, 0x6D736645u);
}
