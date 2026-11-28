/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x18050BDC4
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18050AF10 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_dSl @ 0x18050CD68 (WPP_SF_dSl_ea_18050CD68.c)
 */

__int64 __fastcall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v5; // ebx

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 26)
                                                                                           + 40LL))(
         *((_QWORD *)this + 26),
         0LL,
         a2,
         1LL,
         a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSl(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, *a3);
  }
  return v5;
}
