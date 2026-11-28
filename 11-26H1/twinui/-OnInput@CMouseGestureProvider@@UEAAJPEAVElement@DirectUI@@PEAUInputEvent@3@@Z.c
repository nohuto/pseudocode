/*
 * XREFs of ?OnInput@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18025BB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMouseGestureProvider::OnInput(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  char *v3; // rcx

  v3 = (char *)this - 8;
  if ( v3[40] && *((_DWORD *)a3 + 3) <= 1u && !*((_DWORD *)a3 + 4) && *((_BYTE *)a3 + 40) == 1 )
  {
    switch ( *((_DWORD *)a3 + 5) )
    {
      case 1:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*(_QWORD *)v3 + 72LL))(v3, a3);
        break;
      case 2:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*(_QWORD *)v3 + 88LL))(v3, a3);
        break;
      case 3:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*(_QWORD *)v3 + 80LL))(v3, a3);
        break;
      case 7:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*(_QWORD *)v3 + 96LL))(v3, a3);
        break;
    }
  }
  return 0LL;
}
