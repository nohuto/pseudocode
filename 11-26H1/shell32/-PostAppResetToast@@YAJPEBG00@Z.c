/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1805C4444
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___ @ 0x1805C16B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___ @ 0x1805C1740 (Windows--Internal--ComTaskPool--QueueTask__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1805C5228 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ @ 0x1805C5C54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ.c)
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset(v14, a2);
    if ( ShouldToastUserAboutAppReset < 0 )
    {
      v8 = 789LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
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
