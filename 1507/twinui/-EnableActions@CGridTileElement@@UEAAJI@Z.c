/*
 * XREFs of ?EnableActions@CGridTileElement@@UEAAJI@Z @ 0x180346040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214 (-SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CScaledBehavior@@QEAAX_N@Z @ 0x18057ED54 (-SetEnabled@CScaledBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CGridTileElement::EnableActions(CGridTileElement *this, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rdx
  __int64 v5; // rdx

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 38) + 8LL) + 48LL))(
      *((_QWORD *)this + 38) + 8LL,
      a2);
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 39) + 48LL))(*((_QWORD *)this + 39), v4);
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 40) + 48LL))(*((_QWORD *)this + 40), v5);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 48LL))(*((_QWORD *)this + 38), v2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 39) + 56LL))(*((_QWORD *)this + 39), v2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 40) + 56LL))(*((_QWORD *)this + 40), v2);
  if ( (v2 & 8) != 0 )
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 34), 1);
  if ( (v2 & 0x80u) != 0 )
    CScaledBehavior::SetEnabled(*((CScaledBehavior **)this + 37), 1);
  if ( (v2 & 0x20) != 0 )
  {
    CTileSelectionBehavior::SetEnabled(*((CTileSelectionBehavior **)this + 36), 1);
    if ( (v2 & 0x400) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 36) + 80LL) = 2;
      DirectUI::Element::SetAccHelp((CGridTileElement *)((char *)this - 360), *((const unsigned __int16 **)this + 86));
      *(_DWORD *)(*((_QWORD *)this + 14) + 36LL) &= ~1u;
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)this + 14) + 36LL) |= 1u;
    }
  }
  return CTileElement::EnableActions(this, v2);
}
