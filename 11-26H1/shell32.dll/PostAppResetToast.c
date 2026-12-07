/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___
 */

__int64 __fastcall PostAppResetToast(unsigned __int16 *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int ShouldToastUserAboutAppReset; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  const unsigned __int16 *v16; // [rsp+60h] [rbp+20h] BYREF

  v16 = a3;
  v14 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset(v14, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v8 = 789LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)ShouldToastUserAboutAppReset);
      return (unsigned int)ShouldToastUserAboutAppReset;
    }
    *(_QWORD *)&v13 = &v16;
    *((_QWORD *)&v13 + 1) = &v14;
    ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___(
                                     v5,
                                     v4,
                                     v7,
                                     &v13);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v8 = 826LL;
      goto LABEL_4;
    }
  }
  else
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset(v14, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v8 = 833LL;
      goto LABEL_4;
    }
    *(_QWORD *)&v13 = &v16;
    *((_QWORD *)&v13 + 1) = &v14;
    ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___(
                                     v11,
                                     v10,
                                     v12,
                                     &v13);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v8 = 923LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
