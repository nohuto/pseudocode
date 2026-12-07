/*
 * XREFs of ApiSetEditionOverrideDefaultTouchGestureSettings
 * Callers:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionOverrideDefaultTouchGestureSettings(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v3; // rcx

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6928LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 6936LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(a1);
      }
    }
  }
  return result;
}
