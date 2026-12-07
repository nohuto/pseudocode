/*
 * XREFs of ?TrackFullscreenMode@@YAXH@Z
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall TrackFullscreenMode(__int64 a1, __int64 a2, __int64 a3)
{
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (_DWORD)a1 )
  {
    v3 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 44376) = *((_QWORD *)v3 + 57);
  }
  else
  {
    *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 44376) = 0LL;
  }
}
