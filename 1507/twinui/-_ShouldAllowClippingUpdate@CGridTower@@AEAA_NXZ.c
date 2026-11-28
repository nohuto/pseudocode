/*
 * XREFs of ?_ShouldAllowClippingUpdate@CGridTower@@AEAA_NXZ @ 0x1802EBE1C
 * Callers:
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElementRect@CGridTower@@AEAA?AUCRect@Geometry@@XZ @ 0x1802EBAD8 (-_GetElementRect@CGridTower@@AEAA-AUCRect@Geometry@@XZ.c)
 */

char __fastcall CGridTower::_ShouldAllowClippingUpdate(CGridTower *this)
{
  __int64 v1; // rdi
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 25);
  v5[0] = 0LL;
  v5[1] = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v1 + 112LL))(
         v1,
         *((_QWORD *)this + 31),
         *((unsigned int *)this + 64),
         0LL,
         v5) >= 0 )
    CGridTower::_GetElementRect(this, v4);
  return 1;
}
