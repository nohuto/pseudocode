/*
 * XREFs of ?RemoveVidPnOwnership@DXGDEVICE@@QEAAXI@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::RemoveVidPnOwnership(DXGDEVICE *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // [rsp+28h] [rbp-30h]

  v2 = *((_DWORD *)this + 477);
  if ( a2 > v2 )
  {
    v5 = a2;
    WdLogSingleEntry2(2LL, a2, *((unsigned int *)this + 477));
    v6 = *((unsigned int *)this + 477);
    WdLogGlobalForLineNumber = 12010;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Trying to adjust VidPn ownership count down by %d but only %d to remove",
      v5,
      v6,
      0LL,
      0LL,
      0LL);
    v4 = 0;
  }
  else
  {
    v4 = v2 - a2;
  }
  *((_DWORD *)this + 477) = v4;
}
