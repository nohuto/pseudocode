/*
 * XREFs of ??0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z @ 0x180006E58
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007210 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800075A0 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CExtensionManager *__fastcall Microsoft::Diagnostics::CExtensionManager::CExtensionManager(
        Microsoft::Diagnostics::CExtensionManager *this)
{
  _QWORD *v2; // rbx
  int v3; // esi
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  const GUID *v13; // rax
  const GUID *v14; // r8
  __int64 v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  __int64 *v18; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-19h] BYREF
  const GUID *v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+80h] [rbp+Fh]
  int v23; // [rsp+84h] [rbp+13h]
  _QWORD *v24; // [rsp+88h] [rbp+17h]
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  __int64 **v26; // [rsp+98h] [rbp+27h]
  __int64 v27; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19[1] = -2LL;
  v19[0] = this;
  *(_QWORD *)this = Microsoft::Diagnostics::CExtensionManager::m_defaultExtension;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v3 = 0;
  v4 = 0LL;
  while ( !(unsigned __int8)Microsoft::Diagnostics::CExtensionManager::TryLoadModule(
                              this,
                              (char *)&Microsoft::Diagnostics::CExtensionManager::m_extensionInfo + 40 * v4) )
  {
    v4 = ++v3;
    if ( (unsigned __int64)v3 >= 3 )
      goto LABEL_6;
  }
  *(_QWORD *)this = (char *)&Microsoft::Diagnostics::CExtensionManager::m_extensionInfo + 40 * v3;
LABEL_6:
  if ( (dword_180144A78 & 1) == 0 )
  {
    dword_180144A78 |= 1u;
    qword_180144A80 = (__int64)&Microsoft::Diagnostics::CoreExtension::`vftable';
    atexit(Microsoft::Diagnostics::CExtensionManager::CExtensionManager_::_10_::_dynamic_atexit_destructor_for__CoreExtension__);
  }
  v18 = &qword_180144A80;
  v5 = v2[1];
  if ( (unsigned __int64)&v18 >= v5 || *v2 > (unsigned __int64)&v18 )
  {
    if ( v5 == v2[2] )
      std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
    v8 = (_QWORD *)v2[1];
    if ( v8 )
      *v8 = &qword_180144A80;
  }
  else
  {
    v6 = ((__int64)&v19[-1] - *v2) >> 3;
    if ( v5 == v2[2] )
      std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
    v7 = (_QWORD *)v2[1];
    if ( v7 )
      *v7 = *(_QWORD *)(*v2 + 8 * v6);
  }
  v2[1] += 8LL;
  v9 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(&psz.Data4[4], L"DiagTrackSKU", *(_QWORD *)this);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          (const unsigned __int16 *)&psz.Data4[4],
          L"DiagTrackFeatureSet",
          *(_DWORD *)(*(_QWORD *)this + 32LL));
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      71LL,
      (__int64)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
          (const unsigned __int16 *)&psz.Data4[4],
          L"DiagTrackReleaseType",
          *(_DWORD *)(*(_QWORD *)this + 36LL));
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v12 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 24LL) < 8uLL )
      v13 = *(const GUID **)this;
    else
      v13 = *(const GUID **)v12;
    v14 = &psz;
    LODWORD(v15) = 0;
    if ( v13 )
    {
      v14 = v13;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)&v13->Data1 + v15) );
    }
    v21 = v14;
    v22 = 2 * v15 + 2;
    v23 = 0;
    LODWORD(v19[0]) = *(_DWORD *)(v12 + 32);
    v24 = v19;
    v25 = 4LL;
    v16 = (const struct _TlgProvider_t *)*(unsigned int *)(v12 + 36);
    LODWORD(v18) = (_DWORD)v16;
    v26 = &v18;
    v27 = 4LL;
    TlgWrite(v16, &unk_1801106E0, v14, (LPCGUID)4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return this;
}
