/*
 * XREFs of ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802500A0
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18025A610 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRearrangeBehavior::OnInput(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v6; // rcx

  v3 = 0LL;
  if ( *((_BYTE *)this + 110)
    && *((_DWORD *)a3 + 3) <= 1u
    && *((_DWORD *)a3 + 4) == 1
    && !*((_DWORD *)a3 + 5)
    && *((_WORD *)a3 + 16) == 27
    && *((_BYTE *)this + 49) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      do
      {
        v6 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
        (*(void (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v6 + 32LL))(v6, a2);
        ++v3;
      }
      while ( v3 < *((_QWORD *)this + 10) );
    }
    (*(void (__fastcall **)(CRearrangeBehavior *, struct DirectUI::Element *))(*(_QWORD *)this + 176LL))(this, a2);
    *((_BYTE *)a3 + 8) = 1;
  }
  return 0LL;
}
