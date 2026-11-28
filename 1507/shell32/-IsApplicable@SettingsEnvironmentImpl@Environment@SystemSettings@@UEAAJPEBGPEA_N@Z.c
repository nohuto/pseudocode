/*
 * XREFs of ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180025D00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800261DC (-IsPPIEdition@@YAHXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A59D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x18055E5F0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::IsApplicable(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  const unsigned __int16 *v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall **v9)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rbx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // [rsp+38h] [rbp+10h] BYREF
  __int16 v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a2;
  *a3 = 1;
  v4 = a2;
  if ( (unsigned int)IsPPIEdition() )
  {
    v10 = *((_QWORD *)this + 377);
    if ( v10 )
    {
      if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v10,
                        *((unsigned int *)this + 751),
                        &v11) == 1 )
      {
        v12 = 4;
        CSurfaceHubSettingsTelemetry::LogMessageInternal(
          (struct Microsoft::PPI::Tracing::details::PPITags *)&v12,
          "shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironment.cpp(342) : SystemSettings::Environmen"
          "t::SettingsEnvironmentImpl::IsApplicable",
          "Allowing property %ws",
          v11);
        goto LABEL_2;
      }
      v4 = v11;
    }
    v12 = 4;
    CSurfaceHubSettingsTelemetry::LogMessageInternal(
      (struct Microsoft::PPI::Tracing::details::PPITags *)&v12,
      "shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironment.cpp(336) : SystemSettings::Environment::S"
      "ettingsEnvironmentImpl::IsApplicable",
      "Rejecting property %ws",
      v4);
    *a3 = 0;
    return 0LL;
  }
LABEL_2:
  v6 = *((_QWORD *)this + 368);
  if ( v6 )
  {
    v7 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v6,
           *((unsigned int *)this + 733),
           &v11);
    if ( *(_DWORD *)v7 == 1 )
    {
      v9 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *))(v7 + 16);
      if ( v9 )
        *a3 = (*v9)(this);
    }
  }
  return 0LL;
}
