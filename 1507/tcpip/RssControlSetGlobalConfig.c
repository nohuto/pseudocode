/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C01EFF20
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C0150C40 (Template_qqq.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0210E58 (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( RssGloballyEnabled != (_BYTE)a1 )
  {
    RssGloballyEnabled = (char)a1;
    if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(a1, a2) )
    {
      v8 = 0;
      v4 = (unsigned __int8)a1;
      v6 = &v4;
      v7 = 4;
      TlgWrite(a1, &unk_1C0198323, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LOBYTE(a1) = RssGloballyEnabled;
    }
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200000) != 0 )
      Template_qqq(
        Microsoft_Windows_TCPIPHandle,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -20 - ((_BYTE)a1 != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters(a1);
  }
}
