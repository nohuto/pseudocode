/*
 * XREFs of ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x180521DDC
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 46);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 47);
      *((_DWORD *)this + 111) = (int)CLibraryPropHandler::_OnInit((HWND *)this) >= 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v2;
}
