/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, __int64 a3)
{
  int v3; // edi
  int v4; // r9d
  wchar_t *v5; // rdx
  unsigned int started; // ebx
  CMachine *v7; // rcx

  v3 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  if ( v3 == -3 )
  {
    v4 = a2;
    v5 = L"DisplaySwitch.exe";
  }
  else if ( v3 == -4 )
  {
    v4 = a2;
    v5 = L"DisplaySwitch.exe 0";
  }
  else
  {
    started = 87;
    if ( v3 != -5 )
    {
      goto LABEL_8;
    }
    v4 = a2;
    v5 = (wchar_t *)L"DisplaySwitch.exe 5";
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)v5, a3, v4);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
  {
    return started;
  }
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Eu,
      (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
      started,
      v3);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v7 + 2), 0x5Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
  }
  return started;
}
