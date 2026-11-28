/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082A90
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180084654 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180130050 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetSearchDepth @ 0x180064824 (GetSearchDepth.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180084900 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18012E610 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  int v6; // edx
  unsigned int v7; // r14d
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(CListViewHost *__hidden); // rbx
  IUnknown *v11; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF

  SHGetSetSettings(&v12, 0x1800400u, 0);
  v6 = (int)v12;
  if ( a2 || *(_BYTE *)&v12 < 0 != ((*((_DWORD *)this + 198) >> 11) & 1) )
  {
    *((_DWORD *)this + 198) &= ~0x800u;
    *((_DWORD *)this + 198) |= ((v6 >> 7) & 1) << 11;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v7 = 136314880;
  v8 = 0;
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FullRowSelect",
         1) )
  {
    v8 = 0x200000;
  }
  if ( (*((_BYTE *)&v12 + 28) & 8) != 0 )
    v8 |= 0x8000000u;
  if ( (*((_DWORD *)this + 340) & 0x1000000) == 0 )
  {
    v11 = (IUnknown *)*((_QWORD *)this + 17);
    ppvOut = 0LL;
    v7 = 153092096;
    if ( IUnknown_QueryService(
           v11,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) < 0 )
      v8 &= ~0x1000000u;
    else
      v8 |= 0x1000000u;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 162) + 72LL))(*((_QWORD *)this + 162), v7, v8);
  GetSearchDepth(*((IUnknown **)this + 17), (INT *)this + 276);
  v9 = *((_QWORD *)this + 151);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v9 + 344LL);
    if ( v10 == CListViewHost::RefreshSettings )
      CListViewHost::RefreshSettings(*((CListViewHost **)this + 151));
    else
      v10(*((CListViewHost **)this + 151));
  }
}
