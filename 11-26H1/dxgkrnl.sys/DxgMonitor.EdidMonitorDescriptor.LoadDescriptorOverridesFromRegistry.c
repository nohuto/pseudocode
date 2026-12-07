/*
 * XREFs of ?LoadDescriptorOverridesFromRegistry@EdidMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CleanupRegistryOverridedMonitorDescriptors@EdidMonitorDescriptor@DxgMonitor@@AEAAXXZ
 *     ?_ReadOneBlockMonitorDescriptorFromRegistry@EdidMonitorDescriptor@DxgMonitor@@CAJPEAXIAEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAX$$T@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::LoadDescriptorOverridesFromRegistry(
        DxgMonitor::EdidMonitorDescriptor *this,
        const struct DxgMonitor::IMonitorRegistry *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(const struct DxgMonitor::IMonitorRegistry *, _QWORD, __int64, void **); // rbx
  int v6; // eax
  int v7; // r14d
  void *v8; // rbx
  NTSTATUS v9; // eax
  __int64 i; // r15
  int OneBlockMonitorDescriptorFromRegistry; // eax
  void ***v12; // rbx
  unsigned int v13; // edx
  void ***v14; // rbx
  void ***v15; // rbx
  unsigned int v16; // r15d
  __int64 v17; // rax
  bool v18; // cf
  SIZE_T v19; // rax
  char *v20; // rax
  void ***v21; // rdi
  __int64 j; // r12
  int v23; // r12d
  void ***v25; // [rsp+30h] [rbp-29h] BYREF
  void ***v26; // [rsp+38h] [rbp-21h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-19h] BYREF
  void *v28; // [rsp+48h] [rbp-11h] BYREF
  struct _UNICODE_STRING v29; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v30[2]; // [rsp+68h] [rbp+Fh] BYREF

  v29.Buffer = (wchar_t *)v30;
  v4 = *(_QWORD *)a2;
  v30[0] = *(_OWORD *)L"EDID_OVERRIDE";
  v28 = 0LL;
  KeyHandle = 0LL;
  v5 = *(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorRegistry *, _QWORD, __int64, void **))(v4 + 16);
  *(_OWORD *)((char *)v30 + 12) = *(_OWORD *)L"VERRIDE";
  *(_QWORD *)&v29.Length = 1835034LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &v28,
    0LL);
  v6 = v5(a2, 0LL, 1LL, &v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v28;
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &KeyHandle,
      0LL);
    v9 = DxgkOpenRegistrySubkey(&KeyHandle, 0x20019u, v8, &v29);
    v7 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(7LL, v9);
      WdLogGlobalForLineNumber = 850;
      goto LABEL_5;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v25 = 0LL;
      if ( (unsigned int)i >= *((_DWORD *)this + 4) )
      {
        break;
      }
      OneBlockMonitorDescriptorFromRegistry = DxgMonitor::EdidMonitorDescriptor::_ReadOneBlockMonitorDescriptorFromRegistry(
                                                KeyHandle,
                                                i,
                                                (void **)&v25);
      v7 = OneBlockMonitorDescriptorFromRegistry;
      if ( OneBlockMonitorDescriptorFromRegistry == -1073741801 )
      {
        goto LABEL_42;
      }
      if ( OneBlockMonitorDescriptorFromRegistry >= 0 )
      {
        v12 = v25;
        if ( !v25 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 884;
        }
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
          v12,
          (void ***)(*((_QWORD *)this + 3) + 8 * i));
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
          (void ***)(*((_QWORD *)this + 3) + 8 * i),
          (void ***)&v25);
        ++*((_DWORD *)this + 5);
      }
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        (void **)&v25,
        0LL);
    }
    while ( (unsigned int)i <= 0xFE )
    {
      v13 = i;
      v26 = 0LL;
      LODWORD(i) = i + 1;
      v7 = DxgMonitor::EdidMonitorDescriptor::_ReadOneBlockMonitorDescriptorFromRegistry(KeyHandle, v13, (void **)&v26);
      if ( v7 < 0 )
      {
        v7 = 0;
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
          (void **)&v26,
          0LL);
        break;
      }
      v14 = v26;
      if ( !v26 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 923;
      }
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        v14,
        (void ***)&v25);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)&v25,
        (void ***)&v26);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        (void **)&v26,
        0LL);
    }
    v15 = v25;
    v16 = i - 1;
    if ( v25 )
    {
      if ( v16 <= *((_DWORD *)this + 4) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 937;
      }
      v17 = 8LL * v16;
      if ( !is_mul_ok(v16, 8uLL) )
      {
        v17 = -1LL;
      }
      v18 = __CFADD__(v17, 8LL);
      v19 = v17 + 8;
      if ( v18 )
      {
        v19 = -1LL;
      }
      v20 = (char *)operator new[](v19, 0x4D677844u, POOL_FLAG_PAGED);
      if ( v20 )
      {
        v21 = (void ***)(v20 + 8);
        *(_QWORD *)v20 = v16;
        `vector constructor iterator'(
          v20 + 8,
          8LL,
          v16,
          (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
        v26 = v21;
        if ( v21 )
        {
          for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 4); j = (unsigned int)(j + 1) )
          {
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
              &v21[j],
              (void ***)(*((_QWORD *)this + 3) + 8 * j));
          }
          v23 = 1;
          while ( v15 )
          {
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
              &v21[v16 - v23],
              (void ***)&v25);
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
              (void ***)&v25,
              (void ***)v21[v16 - v23++]);
            v15 = v25;
            *((_QWORD *)this + 2) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)this + 1), (__m128i)_xmm).m128i_u64[0];
          }
          v26 = 0LL;
          wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
            (char **)this + 3,
            (char *)v21);
          wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset((char **)&v26);
          goto LABEL_35;
        }
      }
      else
      {
        v26 = 0LL;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 945;
      wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset((char **)&v26);
LABEL_42:
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        (void **)&v25,
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
      DxgMonitor::EdidMonitorDescriptor::_CleanupRegistryOverridedMonitorDescriptors(this);
      return 3221225495LL;
    }
LABEL_35:
    if ( v16 != *((_DWORD *)this + 4) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 984;
    }
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
      (void **)&v25,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
    goto LABEL_38;
  }
  WdLogSingleEntry1(7LL, v6);
  WdLogGlobalForLineNumber = 841;
LABEL_5:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
LABEL_38:
  DxgMonitor::EdidMonitorDescriptor::_CleanupRegistryOverridedMonitorDescriptors(this);
  return (unsigned int)v7;
}
