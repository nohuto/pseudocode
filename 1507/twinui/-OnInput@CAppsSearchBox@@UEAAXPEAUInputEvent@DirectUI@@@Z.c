/*
 * XREFs of ?OnInput@CAppsSearchBox@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029D270
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppsSearchBox::OnInput(CAppsSearchBox *this, struct DirectUI::InputEvent *a2)
{
  DirectUI::TouchEdit2::OnInput(this, a2);
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000000LL )
  {
    if ( (unsigned __int16)(*((_WORD *)a2 + 16) - 33) > 1u )
      return;
    goto LABEL_12;
  }
  if ( *((_DWORD *)a2 + 3) == 1
    && (!*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 5) == 2 || *((_DWORD *)a2 + 4) == 3 && *((_DWORD *)a2 + 5) == 2)
    && *(_QWORD *)a2 == *((_QWORD *)this + 35) )
  {
    if ( !DirectUI::Element::GetKeyWithin(this) )
      (*(void (__fastcall **)(CAppsSearchBox *))(*(_QWORD *)this + 168LL))(this);
LABEL_12:
    *((_BYTE *)a2 + 8) = 1;
  }
}
