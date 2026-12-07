/*
 * XREFs of ?SetSelection@CContextMenuForwarder@@UEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::SetSelection(CContextMenuForwarder *this, struct IShellItemArray *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
