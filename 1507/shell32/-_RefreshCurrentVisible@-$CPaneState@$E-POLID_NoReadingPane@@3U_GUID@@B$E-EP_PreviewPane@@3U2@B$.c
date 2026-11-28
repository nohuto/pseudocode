/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@AEAAXXZ @ 0x18002C0A4
 * Callers:
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18002C200 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803E7F30 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::_RefreshCurrentVisible(
        __int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_BYTE *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
