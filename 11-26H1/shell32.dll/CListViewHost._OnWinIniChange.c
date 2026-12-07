/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int updated; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
    {
      goto LABEL_7;
    }
    if ( !a3
      || StrCmpICW(a3, (LPCWSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_12;
    }
  }
  CListViewHost::_UpdateUnderlines(this);
  CListViewHost::_UpdateSelectionMode(this);
LABEL_7:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___(this, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4385LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1362LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    }
  }
LABEL_12:
  v8 = *((_DWORD *)this + 258);
  if ( (v8 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v8 & 4) != 0 || a2 == 31 )
  {
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v10,
      (struct IListViewHost *)(((unsigned __int64)this + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
      0);
    CListViewHost::UpdateIconSpacing(this);
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v11);
      updated = IconLayoutEngine::UpdateIconGridSize((__int64)this + 216, (__int64)v11, 1, 0);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1375LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      }
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v11);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v10);
  }
}
