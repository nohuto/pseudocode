/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180166AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1800A6CC0 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800A7B00 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800BC220 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int a2)
{
  unsigned int v2; // esi
  int v4; // ebx

  v2 = 0;
  if ( a2 == 1 )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      v4 = *((_DWORD *)this + 112);
      if ( (unsigned int)CAutoPlayHandlerChooser::GetHandlerCount(this) == v4 )
        CAutoplayDialog::HandleCancel(this, 0);
      else
        CAutoplayDialog::_TryShowUI(this);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 7),
          0x13u,
          (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids,
          3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
