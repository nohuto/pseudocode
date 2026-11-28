/*
 * XREFs of ?HandleMenuMsg@CContextMenuForwarder@@UEAAJI_K_J@Z @ 0x180448810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuForwarder::HandleMenuMsg(CContextMenuForwarder *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  else
    return 2147500037LL;
}
