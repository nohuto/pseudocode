/*
 * XREFs of ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18043B84C (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043C988 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18043CCF8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043D000 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18043F290 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18043FAF0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemUnSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int DisplayValueForValue; // edi
  CMVPEditControl *v6; // rsi
  bool v7; // zf
  CMVPEditControl *v8; // rcx
  unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  CMVPEditControl *v12; // rcx
  struct _charrange v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct _charrange v16; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_BYTE *)this + 368);
  DisplayValueForValue = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = (CMVPEditControl *)((char *)this - 328);
    v7 = *((_DWORD *)this + 34) == 0;
    *((_BYTE *)this + 368) = v2 | 2;
    v8 = (CMVPEditControl *)((char *)this - 328);
    if ( v7 )
    {
      pv = 0LL;
      CMVPEditControl::_GetRestorableSelection(v8, (struct _charrange *)&pv);
      v14.cpMin = 0;
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v6, a2, (int *)&v14);
      if ( !DisplayValueForValue )
      {
        CMVPEditControl::_AdjustPosition(v12, (struct _charrange *)&pv, v14.cpMin, v14.cpMin + 1, 0);
        CMVPEditControl::_SetSelEx(v6, (const struct _charrange *)&pv);
      }
    }
    else
    {
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v8, a2, 0LL);
      if ( !DisplayValueForValue )
      {
        v7 = (*((_DWORD *)this + 34))-- == 1;
        if ( v7 )
        {
          v9 = (unsigned __int16 *)*((_QWORD *)this + 14);
          v10 = (const unsigned __int16 *)*((_QWORD *)this + 16);
          pv = 0LL;
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(v6, v10, *v9, (unsigned __int16 **)&pv);
          if ( DisplayValueForValue >= 0 )
          {
            v14 = 0LL;
            CMVPEditControl::_GetCharacterSelRange(v6, &v14);
            CMVPEditControl::_ReplaceSel(v6, (const unsigned __int16 *)pv, 1);
            v11 = lstrlenW(*((LPCWSTR *)this + 16));
            v14.cpMin += v11;
            v14.cpMax = v14.cpMin;
            v16.cpMin = v14.cpMin;
            v16.cpMax = v14.cpMin;
            CMVPEditControl::_SetSelEx(v6, &v16);
            CoTaskMemFree(pv);
          }
        }
      }
    }
    *((_BYTE *)this + 368) &= ~2u;
  }
  return (unsigned int)DisplayValueForValue;
}
