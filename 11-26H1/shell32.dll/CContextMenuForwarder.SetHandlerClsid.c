/*
 * XREFs of ?SetHandlerClsid@CContextMenuForwarder@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::SetHandlerClsid(CContextMenuForwarder *this, const struct _GUID *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v2 + 48LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
