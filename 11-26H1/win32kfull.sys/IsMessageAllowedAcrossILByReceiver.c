/*
 * XREFs of ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 */

__int64 __fastcall IsMessageAllowedAcrossILByReceiver(void *const **a1, struct tagWND *a2, unsigned __int16 a3)
{
  __int64 result; // rax
  void *const *WindowMessageFilter; // rax

  result = IsMessageAllowedByFilterEx(a1[105], a3, 0LL, 0LL);
  if ( !(_DWORD)result )
  {
    if ( a2 )
    {
      WindowMessageFilter = GetWindowMessageFilter(a2);
      return IsMessageAllowedByFilterEx(WindowMessageFilter, a3, 0LL, 0LL);
    }
  }
  return result;
}
