/*
 * XREFs of ?_OnClippingUpdate@CGridTower@@AEAAXXZ @ 0x1802EBC2C
 * Callers:
 *     ?NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z @ 0x1802EB030 (-NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z.c)
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElementRect@CGridTower@@AEAA?AUCRect@Geometry@@XZ @ 0x1802EBAD8 (-_GetElementRect@CGridTower@@AEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall CGridTower::_OnClippingUpdate(CGridTower *this)
{
  _DWORD v2[6]; // [rsp+30h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 25) + 112LL))(
    *((_QWORD *)this + 25),
    *((_QWORD *)this + 31),
    *((unsigned int *)this + 64),
    0LL,
    (char *)this + 312);
  *(_OWORD *)((char *)this + 296) = *(_OWORD *)CGridTower::_GetElementRect(this, v2);
}
