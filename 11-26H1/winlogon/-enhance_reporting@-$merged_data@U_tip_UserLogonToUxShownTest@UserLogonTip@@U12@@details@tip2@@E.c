/*
 * XREFs of ?enhance_reporting@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z @ 0x14007DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x14006EA14 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z @ 0x140071A5C (-GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z.c)
 */

void __fastcall tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::enhance_reporting(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 *unique; // rax
  unsigned int *v6; // r8
  __int64 v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  FeatureStaging *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF
  void *v13; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a2 + 40) == 3 )
  {
    v12 = 0;
    if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(0LL, (unsigned __int16 *)&v12, a3) >= 0
      && v12 - 2 <= 0x2EDE )
    {
      unique = wil::make_unique_nothrow<unsigned short [0]>(&v13, v12);
      v7 = *unique;
      *unique = 0LL;
      v8 = *(void **)(a1 + 296);
      *(_QWORD *)(a1 + 296) = v7;
      if ( v8 )
        operator delete(v8);
      v9 = v13;
      v13 = 0LL;
      if ( v9 )
        operator delete(v9);
      v10 = *(FeatureStaging **)(a1 + 296);
      if ( v10 )
      {
        if ( (int)FeatureStaging::GetCurrentModuleFeatureProtocolString(v10, (unsigned __int16 *)&v12, v6) >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 296);
          *(_DWORD *)(a2 + 36) |= 0x800000u;
          *(_QWORD *)(a2 + 120) = v11;
        }
      }
    }
  }
}
