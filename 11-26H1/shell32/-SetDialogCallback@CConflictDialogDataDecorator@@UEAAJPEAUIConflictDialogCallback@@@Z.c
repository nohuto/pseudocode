/*
 * XREFs of ?SetDialogCallback@CConflictDialogDataDecorator@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1804BB220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogDataDecorator::SetDialogCallback(
        CConflictDialogDataDecorator *this,
        struct IConflictDialogCallback *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IConflictDialogCallback *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           a2);
}
