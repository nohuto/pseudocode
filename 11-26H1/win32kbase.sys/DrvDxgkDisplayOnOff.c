/*
 * XREFs of DrvDxgkDisplayOnOff
 * Callers:
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     DrvEnableMDEV
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvDxgkDisplayOnOff(__int64 *a1, unsigned __int8 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 DxgkWin32kInterface; // rax
  __int64 v8; // r8
  __int64 v9; // r9

  result = *a1;
  v6 = *(_QWORD *)(*a1 + 2568);
  if ( v6 && v6 != -4 && (*(_DWORD *)(v6 + 160) & 0x800000) != 0 )
  {
    WdLogSingleEntry3(4LL, *(_QWORD *)(v6 + 232), a2, a3);
    result = a3 - 1;
    WdLogGlobalForLineNumber = 19437;
    if ( (unsigned int)result <= 1 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      v9 = 0LL;
LABEL_6:
      LOBYTE(v8) = a2;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(DxgkWin32kInterface + 560))(
               v6 + 240,
               *(unsigned int *)(v6 + 248),
               v8,
               v9);
    }
    if ( a3 == 3 && a2 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      LOBYTE(v9) = 1;
      goto LABEL_6;
    }
  }
  return result;
}
