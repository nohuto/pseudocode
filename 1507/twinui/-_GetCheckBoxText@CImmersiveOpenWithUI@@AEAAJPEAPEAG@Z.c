/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802765D4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18027653C (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 102);
  if ( (v3 & 0x80u) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 34), 1, &v7) )
        v5 = v7;
      else
        v5 = 3120LL;
    }
    else if ( !*((_BYTE *)this + 417) || (v5 = 3114LL, (v3 & 0x10) == 0) )
    {
      v5 = 3116LL;
    }
  }
  else
  {
    v5 = 3131LL;
  }
  return SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 34));
}
