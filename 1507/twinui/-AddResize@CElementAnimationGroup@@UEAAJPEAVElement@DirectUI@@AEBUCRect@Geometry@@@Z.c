/*
 * XREFs of ?AddResize@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802FDC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FE938 (-_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::AddResize(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2,
        const struct Geometry::CRect *a3)
{
  __int128 v3; // xmm0
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+30h] [rbp-38h]
  __int16 v8; // [rsp+31h] [rbp-37h]
  char v9; // [rsp+33h] [rbp-35h]
  __int128 v10; // [rsp+34h] [rbp-34h]
  __int128 v11; // [rsp+44h] [rbp-24h]

  v6 = 0LL;
  v7 = 0;
  v10 = 0LL;
  v8 = 0;
  v3 = *(_OWORD *)a3;
  v9 = 0;
  v5 = 1;
  v11 = v3;
  return CElementAnimationGroup::_AddUpdate(this, a2, (const struct ElementUpdate *)&v5);
}
