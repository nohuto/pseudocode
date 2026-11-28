/*
 * XREFs of ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIPEAUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x1801E1224
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ??$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExclusionItem@DataModel@SystemSettings@@@12@AEAI$$QEAPEBG@Z @ 0x1801DFF7C (--$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Z @ 0x1801E0178 (--$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CExclusionItem::CreateInstance(
        unsigned int a1,
        struct tagEXCLUSION_ITEM *a2,
        struct SystemSettings::DataModel::CExclusionItem **a3)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  const unsigned __int16 *v6; // rdi
  struct SystemSettings::DataModel::CExclusionItem *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  unsigned int v10; // [rsp+60h] [rbp+28h] BYREF
  struct tagEXCLUSION_ITEM *v11; // [rsp+68h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+70h] [rbp+38h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+40h] BYREF

  v11 = a2;
  v10 = a1;
  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(struct tagEXCLUSION_ITEM **)a2;
  v13 = (const unsigned __int16 *)a2;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CExclusionItem,unsigned int &,unsigned short const *>(
    (__int64 *)&v12,
    &v10,
    &v13);
  if ( v12 )
  {
    v5 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveExclusion,unsigned int &,tagEXCLUSION_ITEM * &>(
           (__int64 *)&v13,
           &v10,
           &v11);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(v12 + 28, (char *)v5);
    v6 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = (struct SystemSettings::DataModel::CExclusionItem *)v12;
    v4 = v12[28] == 0 ? 0x8007000E : 0;
    if ( !v12[28] )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)v4);
      v7 = (struct SystemSettings::DataModel::CExclusionItem *)v12;
    }
    v12 = 0LL;
    *a3 = v7;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      376LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v4;
}
