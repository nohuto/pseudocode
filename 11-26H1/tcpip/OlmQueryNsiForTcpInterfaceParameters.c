/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x140001C18
 * Callers:
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x140001568 (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, _WORD *a2)
{
  int AllParameters; // esi
  int v5; // eax
  unsigned int v6; // ebx
  __int16 v7; // ax
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  v9 = a1;
  AllParameters = NsiGetAllParameters(0LL, qword_140236188, 1LL, &v9, 8, a2, 6, 0LL, 0, 0LL, 0);
  v5 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_4004a5003414344b55690bcda1deceba_Traceguids,
        (unsigned int)v5);
    }
    if ( AllParameters < 0 )
      return v6;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_4004a5003414344b55690bcda1deceba_Traceguids);
  }
  v7 = a2[1];
  if ( v7 != -1 )
    a2[1] = 100 * v7;
  return !OlmValidateTcpInterfaceParameters(a2) ? 0xC000000D : 0;
}
