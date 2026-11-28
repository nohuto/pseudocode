/*
 * XREFs of ?OnViewCountDone@CPickerController@@UEAAJXZ @ 0x180417A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewCountDone@UIPicker@@QEAAXXZ @ 0x18043A604 (-OnViewCountDone@UIPicker@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::OnViewCountDone(CPickerController *this)
{
  UIPicker *v1; // rcx

  v1 = (UIPicker *)*((_QWORD *)this + 63);
  if ( v1 )
    UIPicker::OnViewCountDone(v1);
  return 0LL;
}
