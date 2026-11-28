/*
 * XREFs of ?v_CreateCondition@CImmersiveLauncherPathCompleteTask@@MEAAJPEAPEAUICondition@@@Z @ 0x1802807C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027F66C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ @ 0x1802800B0 (-_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherPathCompleteTask::v_CreateCondition(
        const unsigned __int16 **this,
        struct ICondition **a2)
{
  LPVOID *v4; // rcx
  int ShouldContinue; // ebx
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rcx
  struct ICondition *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v13; // [rsp+60h] [rbp-20h] BYREF
  struct ICondition *v14; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  *a2 = 0LL;
  ShouldContinue = CRunnableTask::ShouldContinue((CRunnableTask *)this);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CImmersiveLauncherPathCompleteTask::_ParseQuery(v4);
    if ( ShouldContinue >= 0 )
    {
      v6 = this[21];
      memset(&v13, 0, sizeof(v13));
      ShouldContinue = InitPropVariantFromString(v6, &v13);
      if ( ShouldContinue >= 0 )
      {
        v7 = this[22];
        memset(&pvar, 0, sizeof(pvar));
        ShouldContinue = InitPropVariantFromString(v7, &pvar);
        if ( ShouldContinue >= 0 )
        {
          v10 = 0LL;
          ShouldContinue = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v10);
          if ( ShouldContinue >= 0 )
          {
            v16 = 0LL;
            ShouldContinue = SHCreateLeafCondition(
                               &PKEY_ItemNameDisplay,
                               7LL,
                               &pvar,
                               &pszStr1,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               &v16);
            if ( ShouldContinue >= 0 )
            {
              v15 = 0LL;
              ShouldContinue = SHCreateLeafCondition(
                                 &PKEY_StartMenu_Query,
                                 7LL,
                                 &v13,
                                 &pszStr1,
                                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                 &v15);
              if ( ShouldContinue >= 0 )
              {
                v14 = 0LL;
                v11[0] = v16;
                v11[1] = v15;
                ShouldContinue = SHCombineMultipleConditionsEx(
                                   0LL,
                                   v11,
                                   2LL,
                                   v10,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v14);
                if ( ShouldContinue >= 0 )
                {
                  v8 = v14;
                  v14 = 0LL;
                  *a2 = v8;
                }
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
            }
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        PropVariantClear(&pvar);
      }
      PropVariantClear(&v13);
    }
  }
  return (unsigned int)ShouldContinue;
}
