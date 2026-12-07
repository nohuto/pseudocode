/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 *     ?Execute@CScfFileExecute@@UEAAJXZ
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v3 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3) >= 0 )
  {
    return v3;
  }
  else
  {
    return 0LL;
  }
}
