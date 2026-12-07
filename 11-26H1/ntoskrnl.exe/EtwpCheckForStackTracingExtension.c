/*
 * XREFs of EtwpCheckForStackTracingExtension
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpEnableStackCaching
 *     EtwpGetFlagExtension
 *     EtwpUpdateStackTracing
 */

__int64 __fastcall EtwpCheckForStackTracingExtension(__int64 a1, RTL_BITMAP *a2)
{
  unsigned __int16 *FlagExtension; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdx
  int updated; // r11d
  char v9; // r9

  FlagExtension = EtwpGetFlagExtension(a1, 3);
  if ( FlagExtension )
  {
    updated = EtwpUpdateStackTracing(
                a2,
                (__int64)(FlagExtension + 2),
                (unsigned __int16)(4 * *FlagExtension - 4) >> 2,
                0);
    if ( updated < 0 )
    {
      return (unsigned int)updated;
    }
    v5 = EtwpGetFlagExtension(a1, 5);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = EtwpGetFlagExtension(a1, 7);
  if ( v6 )
  {
    if ( v5 )
    {
      return (unsigned int)-1073741053;
    }
    v9 = 1;
  }
  else
  {
    v6 = v5;
    if ( !v5 )
    {
      return (unsigned int)updated;
    }
    v9 = 0;
  }
  if ( 4 * *v6 == 12 )
  {
    return (unsigned int)EtwpEnableStackCaching((unsigned __int64)a2, *((_DWORD *)v6 + 1), *((_DWORD *)v6 + 2), v9);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
