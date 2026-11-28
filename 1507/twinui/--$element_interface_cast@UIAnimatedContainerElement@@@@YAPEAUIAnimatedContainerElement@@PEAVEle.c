/*
 * XREFs of ??$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVElement@DirectUI@@@Z @ 0x1802FCB88
 * Callers:
 *     _lambda_b71030f81f318e2fa14742d56f4e84ba_::operator() @ 0x1802FD484 (_lambda_b71030f81f318e2fa14742d56f4e84ba_--operator().c)
 *     ?_EndContainerAnimations@CElementAnimationGroup@@AEAAXXZ @ 0x1802FEE6C (-_EndContainerAnimations@CElementAnimationGroup@@AEAAXXZ.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IAnimatedContainerElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_fa456564_7589_454e_b17a_b2a7cafe1ced,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
