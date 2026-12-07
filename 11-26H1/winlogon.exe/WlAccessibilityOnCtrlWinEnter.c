/*
 * XREFs of ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnCtrlWinEnter(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  CMachine *v7; // rcx
  int started; // eax
  HKEY hKey; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-B0h] BYREF
  GUID v12; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int16 v13[64]; // [rsp+50h] [rbp-98h] BYREF

  hKey = 0LL;
  v12 = 0LL;
  WLGetTSActivityId(&v12);
  if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    v11 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1400DD778,
      byte_1400C890B,
      &v12,
      v4,
      (__int64)&v11);
  }
  v5 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v5 )
  {
    goto LABEL_17;
  }
  if ( (int)StringCchPrintfW(v13, 0x40uLL, L"%s %s %s", L"atbroker.exe", L"/start narrator", L"/hardwarebuttonlaunch") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, (char *)v13, v6, a2);
    v5 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
        started);
    }
    else
    {
      v5 = 0;
    }
LABEL_17:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v5 + 88, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v5 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v7 + 2), 0x5Au, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v5);
  }
  return v5;
}
