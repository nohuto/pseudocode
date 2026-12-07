/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     WPP_SF_d
 */

__int64 __fastcall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = 0;
  if ( a2 == 1 )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      v4 = *((_DWORD *)this + 112);
      if ( (unsigned int)CAutoPlayHandlerChooser::GetHandlerCount(this) == v4 )
      {
        CAutoplayDialog::HandleCancel(this);
      }
      else
      {
        CAutoplayDialog::_TryShowUI(this, v5, v6, v7);
      }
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
