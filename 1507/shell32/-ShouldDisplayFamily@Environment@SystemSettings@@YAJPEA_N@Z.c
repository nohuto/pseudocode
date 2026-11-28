/*
 * XREFs of ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180019BC0 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F150 (-IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F220 (-IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569550 (-IsDomainMember@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569E40 (-IsGuest@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSafeMode@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A470 (-IsSafeMode@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::ShouldDisplayFamily(SystemSettings::Environment *this, bool *a2)
{
  int IsServerSKU; // eax
  bool *v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  bool *v8; // rdx
  bool *v9; // rdx
  bool *v10; // rdx
  bool *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  char v13; // [rsp+30h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  v13 = 0;
  IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)&v13, a2);
  v5 = IsServerSKU;
  if ( IsServerSKU < 0 )
  {
    v6 = 1142LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)IsServerSKU);
    return v5;
  }
  if ( !v13 )
  {
    IsServerSKU = SystemSettings::Environment::IsGuest((SystemSettings::Environment *)&v13, v4);
    v5 = IsServerSKU;
    if ( IsServerSKU < 0 )
    {
      v6 = 1148LL;
      goto LABEL_3;
    }
    if ( !v13 )
    {
      IsServerSKU = SystemSettings::Environment::IsBuiltInAdmin((SystemSettings::Environment *)&v13, v8);
      v5 = IsServerSKU;
      if ( IsServerSKU < 0 )
      {
        v6 = 1154LL;
        goto LABEL_3;
      }
      if ( !v13 )
      {
        IsServerSKU = SystemSettings::Environment::IsSafeMode((SystemSettings::Environment *)&v13, v9);
        v5 = IsServerSKU;
        if ( IsServerSKU < 0 )
        {
          v6 = 1160LL;
          goto LABEL_3;
        }
        if ( !v13 )
        {
          IsServerSKU = SystemSettings::Environment::IsDomainMember((SystemSettings::Environment *)&v13, v10);
          v5 = IsServerSKU;
          if ( IsServerSKU < 0 )
          {
            v6 = 1166LL;
            goto LABEL_3;
          }
          if ( !v13 )
          {
            IsServerSKU = SystemSettings::Environment::IsCloudDomainMember((SystemSettings::Environment *)&v13, v11);
            v5 = IsServerSKU;
            if ( IsServerSKU < 0 )
            {
              v6 = 1172LL;
              goto LABEL_3;
            }
            if ( !v13 )
              *(_BYTE *)this = 1;
          }
        }
      }
    }
  }
  return 0LL;
}
