/*
 * XREFs of ?HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1802D5820
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802D5D54 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 */

__int64 __fastcall HelpHyperlinkCallback(HWND a1, int a2, __int64 a3, const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 3 )
    return LaunchMSHelpTopic(a4);
  return result;
}
