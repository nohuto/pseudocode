/*
 * XREFs of ?_AddUpdate@CElementAnimationGroup@@AEAAJW4UPDATE_ANIMATION_TYPE@@PEAVElement@DirectUI@@1PEBUCRect@Geometry@@2@Z @ 0x1802FE994
 * Callers:
 *     ?AddMove@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x1802FDB10 (-AddMove@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FE938 (-_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::_AddUpdate(
        CElementAnimationGroup *a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6)
{
  __int128 v6; // xmm0
  int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+30h] [rbp-38h]
  __int16 v11; // [rsp+31h] [rbp-37h]
  char v12; // [rsp+33h] [rbp-35h]
  __int128 v13; // [rsp+34h] [rbp-34h]
  __int128 v14; // [rsp+44h] [rbp-24h]

  v10 = 0;
  v13 = 0LL;
  v8 = 0;
  v11 = 0;
  v12 = 0;
  v9 = a4;
  if ( a5 )
  {
    v6 = *a5;
    v10 = 1;
    v13 = v6;
  }
  v14 = *a6;
  return CElementAnimationGroup::_AddUpdate(a1, a3, (const struct ElementUpdate *)&v8);
}
