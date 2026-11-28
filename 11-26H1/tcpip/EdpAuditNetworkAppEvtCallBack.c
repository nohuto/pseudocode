/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1401BB470
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x140156EC4 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
