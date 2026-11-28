/*
 * XREFs of EdppNotifyEnterpriseFileWrite @ 0x1C01E7C90
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C01E552C (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C01E5588 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C01EA904 (EfsNotifyEnterpriseFileWriteClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileWrite(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r14

  v1 = (_QWORD *)a1[4];
  EfsTriggerServiceStart();
  v3 = v1[7];
  v4 = v1[5];
  v5 = v1[1];
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileWriteClient(v5, v1 + 2, v4, v3);
  ExFreePoolWithTag(v1, 0x6D736645u);
  ExFreePoolWithTag(a1, 0x6D736645u);
}
