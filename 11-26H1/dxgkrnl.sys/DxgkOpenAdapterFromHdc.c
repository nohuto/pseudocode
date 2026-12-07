/*
 * XREFs of DxgkOpenAdapterFromHdc
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkOpenAdapterFromHdc(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)Current + 11) + 472LL))(a1);
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 742;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
