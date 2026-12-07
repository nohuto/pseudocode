/*
 * XREFs of ApiSetRemoveMagnificationOutputTransform
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetRemoveMagnificationOutputTransform(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v3; // rcx

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5024LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 5032LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(a1);
      }
    }
  }
  return result;
}
