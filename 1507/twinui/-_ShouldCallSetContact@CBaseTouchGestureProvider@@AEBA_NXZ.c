/*
 * XREFs of ?_ShouldCallSetContact@CBaseTouchGestureProvider@@AEBA_NXZ @ 0x180583DE8
 * Callers:
 *     ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68 (-_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CBaseTouchGestureProvider::_ShouldCallSetContact(CBaseTouchGestureProvider *this)
{
  unsigned __int64 v2; // rbp
  char v3; // si
  struct IDirectManipulationViewport *ManipulationViewport; // rdi
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 1;
  do
  {
    if ( v2 >= *((_QWORD *)this + 9) )
      break;
    ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(
                             *(DirectUI::TouchScrollViewer **)(*((_QWORD *)this + 8) + 8 * v2),
                             0);
    if ( (*(int (__fastcall **)(struct IDirectManipulationViewport *, int *))(*(_QWORD *)ManipulationViewport + 64LL))(
           ManipulationViewport,
           &v6) >= 0
      && (unsigned int)(v6 - 3) <= 1 )
    {
      v3 = 0;
    }
    ++v2;
  }
  while ( v3 );
  return v3;
}
