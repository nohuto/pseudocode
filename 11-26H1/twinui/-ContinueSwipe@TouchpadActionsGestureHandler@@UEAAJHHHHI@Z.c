/*
 * XREFs of ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x180365FA0
 * Callers:
 *     ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x180366090 (-FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::ContinueSwipe(TouchpadActionsGestureHandler *this, int a2, int a3)
{
  int v4; // r9d
  int v5; // edx
  bool v6; // zf

  v4 = a2 + *((_DWORD *)this + 8);
  v5 = a3 + *((_DWORD *)this + 9);
  *((_DWORD *)this + 8) = v4;
  v6 = *((_BYTE *)this + 40) == 0;
  *((_DWORD *)this + 9) = v5;
  if ( v6 && v5 * v5 + v4 * v4 >= 2250000 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3));
    *((_BYTE *)this + 40) = 1;
  }
  return 0LL;
}
