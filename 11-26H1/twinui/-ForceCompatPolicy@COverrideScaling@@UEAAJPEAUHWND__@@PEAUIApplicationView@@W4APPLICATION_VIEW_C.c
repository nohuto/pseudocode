/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1802808F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x1800C1EEC (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 */

__int64 __fastcall COverrideScaling::ForceCompatPolicy(__int64 a1, HWND a2, struct IApplicationView *a3, int a4)
{
  __int64 result; // rax
  HANDLE hData[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)GetPropW(a2, L"WindowOverrideScaleFactor") )
  {
    LODWORD(hData[0]) = 0;
    result = COverrideScaling::_GetOverrideForPolicy((COverrideScaling *)(a1 - 144), a3, a4, (unsigned int *)hData);
    if ( (int)result < 0 )
      return result;
    SetPropW(a2, L"WindowOverrideScaleFactor", (HANDLE)LODWORD(hData[0]));
  }
  return 0LL;
}
