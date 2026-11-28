/*
 * XREFs of ?DisableActions@CGridTileElement@@UEAAJI@Z @ 0x180345EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214 (-SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CScaledBehavior@@QEAAX_N@Z @ 0x18057ED54 (-SetEnabled@CScaledBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CGridTileElement::DisableActions(CGridTileElement *this, unsigned int a2)
{
  if ( a2 == 4095 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 38) + 8LL) + 48LL))(
      *((_QWORD *)this + 38) + 8LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 39) + 48LL))(*((_QWORD *)this + 39), 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 40) + 48LL))(*((_QWORD *)this + 40), 0LL);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 56LL))(*((_QWORD *)this + 38), a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 39) + 64LL))(*((_QWORD *)this + 39), a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 40) + 64LL))(*((_QWORD *)this + 40), a2);
  if ( (a2 & 8) != 0 )
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 34), 0);
  if ( (a2 & 0x80u) != 0 )
    CScaledBehavior::SetEnabled(*((CScaledBehavior **)this + 37), 0);
  if ( (a2 & 0x400) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 36) + 80LL) &= ~2u;
  if ( (a2 & 0x20) != 0 )
    CTileSelectionBehavior::SetEnabled(*((CTileSelectionBehavior **)this + 36), 0);
  return CTileElement::DisableActions(this, a2);
}
