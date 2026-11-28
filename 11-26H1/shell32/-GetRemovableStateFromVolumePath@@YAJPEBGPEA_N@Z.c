/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18009F74C
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x18009FC40 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x18009F890 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetSystemCriticalProperty@@YAJPEBGPEA_N@Z @ 0x1800A1128 (-GetSystemCriticalProperty@@YAJPEBGPEA_N@Z.c)
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1800A12E0 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x1801E2460 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     ??$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z @ 0x180228AAC (--$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  bool v3; // di
  int DeviceInterfaceFromVolume; // ebx
  __int64 v5; // rdx
  bool v7; // [rsp+20h] [rbp-40h] BYREF
  void **p_pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-30h] BYREF
  char v10; // [rsp+38h] [rbp-28h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v11 = a1;
  *a2 = 0;
  pv = 0LL;
  p_pv = &pv;
  v9 = 0LL;
  v3 = 1;
  v10 = 1;
  DeviceInterfaceFromVolume = TryGetDeviceInterfaceFromVolume(a1, &v9);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
  if ( DeviceInterfaceFromVolume < 0 )
  {
    v5 = 2096LL;
    goto LABEL_7;
  }
  if ( pv )
  {
    v7 = 0;
    DeviceInterfaceFromVolume = GetSystemCriticalProperty((const unsigned __int16 *)pv, &v7);
    if ( DeviceInterfaceFromVolume < 0 )
    {
      v5 = 2101LL;
      goto LABEL_7;
    }
    if ( !v7 )
    {
      v7 = 0;
      DeviceInterfaceFromVolume = GetPortableProperty((const unsigned __int16 *)pv, &v7);
      if ( DeviceInterfaceFromVolume < 0 )
      {
        v5 = 2106LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
          (const char *)(unsigned int)DeviceInterfaceFromVolume);
        if ( pv )
          CoTaskMemFree(pv);
        return (unsigned int)DeviceInterfaceFromVolume;
      }
      if ( !v7 )
        v3 = IsHotPluggable((const unsigned __int16 *)pv);
      *a2 = v3;
    }
  }
  else
  {
    MountPointTelemetry::VolumeNotFound<unsigned short const * &>(&v11);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return 0LL;
}
