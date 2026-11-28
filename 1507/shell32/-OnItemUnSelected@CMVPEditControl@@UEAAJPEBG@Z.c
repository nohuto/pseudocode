/*
 * XREFs of ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180371040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x180371A40 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180372B3C (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1803732B0 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1803736CC (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180375B84 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180375D74 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803763AC (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemUnSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int DisplayValueForValue; // edi
  CMVPEditControl *v6; // rsi
  bool v7; // zf
  CMVPEditControl *v8; // rcx
  int v9; // eax
  CMVPEditControl *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct _charrange v13; // [rsp+38h] [rbp-18h] BYREF
  struct _charrange v14; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_BYTE *)this + 376);
  DisplayValueForValue = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = (CMVPEditControl *)((char *)this - 328);
    v7 = *((_DWORD *)this + 36) == 0;
    *((_BYTE *)this + 376) = v2 | 2;
    v8 = (CMVPEditControl *)((char *)this - 328);
    if ( v7 )
    {
      CMVPEditControl::_GetRestorableSelection(v8, (struct _charrange *)&pv);
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v6, a2, (int *)&v13);
      if ( !DisplayValueForValue )
      {
        CMVPEditControl::_AdjustPosition(v10, (struct _charrange *)&pv, v13.cpMin, v13.cpMin + 1, 0);
        CMVPEditControl::_SetSelEx(v6, (const struct _charrange *)&pv);
      }
    }
    else
    {
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v8, a2, 0LL);
      if ( !DisplayValueForValue )
      {
        v7 = (*((_DWORD *)this + 36))-- == 1;
        if ( v7 )
        {
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   v6,
                                   *((const unsigned __int16 **)this + 17),
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( DisplayValueForValue >= 0 )
          {
            CMVPEditControl::_GetCharacterSelRange(v6, &v13);
            CMVPEditControl::_ReplaceSel(v6, (const unsigned __int16 *)pv, 1);
            v9 = lstrlenW(*((LPCWSTR *)this + 17));
            v13.cpMin += v9;
            v13.cpMax = v13.cpMin;
            v14.cpMin = v13.cpMin;
            v14.cpMax = v13.cpMin;
            CMVPEditControl::_SetSelEx(v6, &v14);
            CoTaskMemFree(pv);
          }
        }
      }
    }
    *((_BYTE *)this + 376) &= ~2u;
  }
  return (unsigned int)DisplayValueForValue;
}
