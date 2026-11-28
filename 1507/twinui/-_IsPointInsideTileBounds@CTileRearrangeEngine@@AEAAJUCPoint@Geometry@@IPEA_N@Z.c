/*
 * XREFs of ?_IsPointInsideTileBounds@CTileRearrangeEngine@@AEAAJUCPoint@Geometry@@IPEA_N@Z @ 0x1802FABB0
 * Callers:
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_IsPointInsideTileBounds(
        __int64 a1,
        struct tagPOINT a2,
        unsigned int a3,
        _BYTE *a4)
{
  __int64 v4; // rdi
  int v8; // r8d
  __int64 v9; // rdi
  struct tagPOINT v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v11 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v4 + 232LL))(v4, &v11);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 224);
    v12[0] = 0LL;
    v12[1] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v9 + 32LL))(
           v9,
           a3,
           0LL,
           0LL,
           0LL,
           v12);
    if ( v8 >= 0 )
      *a4 = Geometry::CRect::Contains((Geometry::CRect *)v12, &v11);
  }
  return (unsigned int)v8;
}
