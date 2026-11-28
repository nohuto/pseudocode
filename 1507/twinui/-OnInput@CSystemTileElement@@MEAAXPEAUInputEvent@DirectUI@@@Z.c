/*
 * XREFs of ?OnInput@CSystemTileElement@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180306B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 *     ?_TriggerTap@CSystemTileElement@@AEAAX_NUtagPOINT@@@Z @ 0x180306EFC (-_TriggerTap@CSystemTileElement@@AEAAX_NUtagPOINT@@@Z.c)
 */

void __fastcall CSystemTileElement::OnInput(CSystemTileElement *this, struct DirectUI::InputEvent *a2)
{
  unsigned __int16 ID; // bx
  int v5; // eax
  bool v6; // zf
  int v7; // ecx
  unsigned int v8; // eax

  if ( a2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"idActionButton") )
    {
      if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) != 0 || *((_DWORD *)a2 + 4) != 1 )
      {
        if ( *((_DWORD *)a2 + 4) )
        {
          if ( *((_DWORD *)a2 + 4) == 3 )
          {
            v8 = *((_DWORD *)a2 + 5);
            if ( v8 )
            {
              if ( v8 <= 2 || v8 == 5 )
                CSystemTileElement::_TriggerTap(this, v8 == 1, *(struct tagPOINT *)((char *)a2 + 32));
            }
          }
          goto LABEL_25;
        }
        v7 = *((_DWORD *)a2 + 5);
        if ( (unsigned int)(v7 - 1) <= 1 )
          CSystemTileElement::_TriggerTap(this, v7 == 1, *(struct tagPOINT *)((char *)a2 + 32));
        if ( *((_DWORD *)a2 + 5) != 2 || (unsigned __int8)(*((_BYTE *)a2 + 40) - 2) > 1u )
        {
LABEL_25:
          if ( !*((_BYTE *)a2 + 8) )
            DirectUI::Element::OnInput(this, a2);
          return;
        }
        v6 = *((_DWORD *)a2 + 12) == 1;
      }
      else
      {
        v5 = *((_DWORD *)a2 + 5);
        if ( !v5 && *((_WORD *)a2 + 16) == 13
          || v5 == 3 && (*((_BYTE *)a2 + 24) & 0xC) != 0 && *((_WORD *)a2 + 16) == 121 )
        {
LABEL_19:
          CSystemTileElement::_LaunchFlyout(this);
          *((_BYTE *)a2 + 8) = 1;
          goto LABEL_25;
        }
        if ( v5 )
          goto LABEL_25;
        v6 = *((_WORD *)a2 + 16) == 93;
      }
      if ( !v6 )
        goto LABEL_25;
      goto LABEL_19;
    }
  }
}
