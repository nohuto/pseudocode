/*
 * XREFs of ?enhance_reporting@?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z
 */

void __fastcall tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>::enhance_reporting(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  const struct std::nothrow_t *unique; // rax
  const struct std::nothrow_t *v6; // rdx
  unsigned int *v7; // r8
  void *v8; // rcx
  FeatureStaging *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a2 + 40) == 3 )
  {
    v11 = 0;
    if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(0LL, (unsigned __int16 *)&v11, a3) >= 0
      && v11 - 2 <= 0x2EDE )
    {
      unique = (const struct std::nothrow_t *)wil::make_unique_nothrow<unsigned short [0]>(&v12, v11);
      wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=(
        (void **)(a1 + 288),
        unique);
      v8 = v12;
      v12 = 0LL;
      if ( v8 )
      {
        operator delete(v8, v6);
      }
      v9 = *(FeatureStaging **)(a1 + 288);
      if ( v9 )
      {
        if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(v9, (unsigned __int16 *)&v11, v7) >= 0 )
        {
          v10 = *(_QWORD *)(a1 + 288);
          *(_DWORD *)(a2 + 36) |= 0x800000u;
          *(_QWORD *)(a2 + 120) = v10;
        }
      }
    }
  }
}
