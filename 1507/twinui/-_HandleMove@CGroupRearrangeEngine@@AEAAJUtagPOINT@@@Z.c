/*
 * XREFs of ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C
 * Callers:
 *     ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0 (-NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_TryHandleLastMove@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60BC (-_TryHandleLastMove@CGroupRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z @ 0x1802F4D88 (-SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z.c)
 *     ?_CalculateInsertionPoint@CGroupRearrangeEngine@@AEAAJAEBUtagPOINT@@PEAPEAVCGridGroup@@1@Z @ 0x1802F5360 (-_CalculateInsertionPoint@CGroupRearrangeEngine@@AEAAJAEBUtagPOINT@@PEAPEAVCGridGroup@@1@Z.c)
 *     ?_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60E8 (-_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_HandleMove(CGroupRearrangeEngine *this, struct tagPOINT a2)
{
  int v3; // edi
  struct CGridGroup *v5; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v6; // [rsp+38h] [rbp+10h] BYREF
  struct CGridGroup *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v6.x = *((_DWORD *)this + 58) + a2.x;
  v3 = CGroupRearrangeEngine::_CalculateInsertionPoint(this, &v6, &v7, &v5);
  if ( v3 >= 0 )
  {
    CGroupRearrangePreview::SetInsertionLocation((CGroupRearrangeEngine *)((char *)this + 64), v7, v5);
    CGroupRearrangeEngine::_UpdateDropEffectHint(this);
  }
  return (unsigned int)v3;
}
