/*
 * XREFs of ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x1801D40E0
 * Callers:
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1800A9E00 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18022F5C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180438070 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropCtrlToDrawTextFlags(__int16 a1, HDC a2)
{
  int v2; // ebx
  int v4; // edx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  DWORD Layout; // eax

  v2 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v2 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v2 = 2;
    }
  }
  v4 = 32;
  v5 = a1 & 0x30;
  if ( (a1 & 0x30) != 0 )
  {
    if ( v5 == 16 )
    {
      v2 |= 4u;
    }
    else if ( v5 == 32 )
    {
      v2 |= 8u;
    }
  }
  if ( (a1 & 0x400) == 0 || (a1 & 0x10) != 0 || (a1 & 0x20) != 0 )
  {
    v6 = 131104;
  }
  else
  {
    v4 = 8208;
    v6 = 139280;
  }
  if ( (a1 & 0x200) == 0 )
    v6 = v4;
  v7 = v6 | v2;
  if ( (a1 & 0x200) != 0 )
  {
    if ( a2 )
    {
      Layout = GetLayout(a2);
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v7 & 3) != 0 )
        {
          if ( (v7 & 2) != 0 )
            v7 &= ~2u;
        }
        else
        {
          v7 |= 2u;
        }
        if ( (v7 & 0x20000) != 0 )
          v7 &= ~0x20000u;
      }
    }
  }
  return v7;
}
