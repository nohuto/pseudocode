/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012D6BC
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18012DED0 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x18012D528 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18012D7DC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E100 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E988 (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x180137864 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NXZ @ 0x18013A714 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil.c)
 *     McTemplateU0zqj_EventWriteTransfer @ 0x18013D4BC (McTemplateU0zqj_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(CActivationErrorPopup *this, const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // esi
  __int64 v7; // rdx
  int v9; // edx
  int v10; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 116LL) == 1 )
  {
    if ( IsNightsWatchUIEnabled() )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl) )
      {
        if ( CActivationErrorPopup::CreateAndShowStoreSACDialog(this, a2) < 0 )
        {
          v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(this, a2);
          if ( v6 < 0 )
          {
            v7 = 5450LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v7,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v6);
            return (unsigned int)v6;
          }
        }
      }
      else
      {
        v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(this, a2);
        if ( v6 < 0 )
        {
          v7 = 5454LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v6 = CActivationErrorPopup::CreateAndShowMessageDialog(this);
      if ( v6 < 0 )
      {
        v7 = 5459LL;
        goto LABEL_7;
      }
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(v5, v4, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
  }
  else
  {
    v6 = CActivationErrorPopup::CreateAndFillPopup(this);
    if ( v6 < 0 )
    {
      v7 = 5469LL;
      goto LABEL_7;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(v10, v9, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
    StartMessagePump();
  }
  return 0LL;
}
