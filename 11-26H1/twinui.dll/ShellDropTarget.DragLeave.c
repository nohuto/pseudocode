/*
 * XREFs of ?DragLeave@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellDropTarget::DragLeave(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *))(**((_QWORD **)this + 7) + 40LL))(
           *((_QWORD *)this + 7),
           a2);
}
