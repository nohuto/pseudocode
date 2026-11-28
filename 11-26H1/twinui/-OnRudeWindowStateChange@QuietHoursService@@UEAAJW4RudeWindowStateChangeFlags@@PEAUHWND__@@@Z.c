/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D35E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x180010584 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180023544 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180023D90 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180024C98 (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800250F4 (--1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180028E4C (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800728E8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x18009DEA0 (-WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTra.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x1800D34C8 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v5; // si
  QuietHoursService *v6; // rcx
  char IsProcessInExclusionList; // bl
  QuietHoursService *v8; // rcx
  DWORD v9; // edx
  WCHAR *FileNameW; // rax
  WCHAR *v12; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR ClassName[264]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v5 = a2 & 1;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"OnRudeWindowStateChange");
  v13[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v13,
    v5);
  memset_0(pszPath, 0, 0x208uLL);
  if ( !v5
    || !a3
    || (int)QuietHoursService::GetProcessPathOrAppIdFromHwnd(v6, a3, pszPath) < 0
    || (IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList((QuietHoursService *)(a1 - 96), pszPath),
        memset_0(ClassName, 0, 0x208uLL),
        GetClassNameW(a3, ClassName, 260),
        QuietHoursService::WriteDetailedTelemetry(
          v8,
          (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v13,
          a3,
          pszPath,
          IsProcessInExclusionList,
          (const unsigned __int16 *)ClassName),
        !IsProcessInExclusionList) )
  {
    *(_BYTE *)(a1 + 345) = v5;
    if ( v5 )
    {
      if ( PathIsFileSpecW(pszPath) )
        FileNameW = pszPath;
      else
        FileNameW = PathFindFileNameW(pszPath);
      v12 = FileNameW;
      Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(a1 + 352), (const WCHAR **)&v12);
    }
    else
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 352));
      *(_QWORD *)(a1 + 352) = 0LL;
    }
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a1 - 96));
  }
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    v9);
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::~OnRudeWindowStateChange((QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v13);
  return 0LL;
}
