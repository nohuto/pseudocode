/*
 * XREFs of GreHintSpriteShapeDelayDelete
 * Callers:
 *     ?vClearRendering@DC@@QEAAXXZ
 * Callees:
 *     ?GdiHintSpriteShapeDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@H@Z
 *     GreHintSpriteShape
 *     IsDwmActive
 */

__int64 __fastcall GreHintSpriteShapeDelayDelete(Gre::Base *a1, Gre::Base *a2, HBITMAP a3, __int64 a4, int a5, int a6)
{
  if ( a6 && IsDwmActive(a1) )
  {
    return GreHintSpriteShape((HDEV)a1, a2, (__int64)a3, a4, a5, a6, 0);
  }
  else
  {
    return GdiHintSpriteShapeDelayDelete((HDEV)a1, (HWND)a2, a3);
  }
}
