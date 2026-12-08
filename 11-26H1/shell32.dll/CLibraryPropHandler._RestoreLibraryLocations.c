/*
 * XREFs of ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibraryPropHandler::_RestoreLibraryLocations(CLibraryPropHandler *this)
{
  int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
    if ( v2 >= 0 )
    {
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 46);
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 47);
      *((_DWORD *)this + 111) = (int)CLibraryPropHandler::_OnInit(this) >= 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v2;
}
