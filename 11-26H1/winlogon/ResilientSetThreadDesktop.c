/*
 * XREFs of ResilientSetThreadDesktop @ 0x1400522F0
 * Callers:
 *     CreatePrimaryTerminal @ 0x14004D260 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall ResilientSetThreadDesktop(HDESK hDesktop)
{
  unsigned int v2; // ebx
  DWORD LastError; // edi
  unsigned int v4; // eax

  v2 = 0;
  while ( !SetThreadDesktop(hDesktop) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
    if ( v2 >= 0xA )
      return LastError;
    v4 = v2++;
    Sleep(100 * v4 + 100);
  }
  return 0;
}
