/*
 * XREFs of EdpAuditNetworkAppEvtCallBack
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
