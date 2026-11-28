/*
 * XREFs of ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800D9BFC
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D989C (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D9980 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
        _RTL_CRITICAL_SECTION *this,
        _QWORD *a2,
        _QWORD *a3)
{
  int v6; // edi
  int v7; // r12d
  _QWORD *v8; // rdi
  int v9; // eax
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // r15
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  int v15; // eax
  int v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+68h] [rbp-8h]
  LPVOID pv; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+48h]
  LPVOID Src; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a2;
  v18 = -2LL;
  v19 = this;
  EnterCriticalSection(this);
  LOBYTE(v20) = 1;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  v17 = 1;
  if ( LOBYTE(this[1].DebugInfo) )
    goto LABEL_30;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_16;
    Src = 0LL;
    pv = 0LL;
    v8 = a3[3] < 8uLL ? a3 : (_QWORD *)*a3;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *, int, __int64, _RTL_CRITICAL_SECTION *, int))(**(_QWORD **)&this[1].LockCount + 104LL))(
           *(_QWORD *)&this[1].LockCount,
           0LL,
           0LL,
           L"POST",
           v8,
           0LL,
           0LL,
           0,
           &Src,
           &pv,
           v17,
           v18,
           v19,
           v20);
    v6 = v9;
    if ( v9 >= 0 )
      break;
    if ( v9 != -2147417848 && v9 != -2147418105 && v9 != -2147418094 )
    {
      v10 = v9 - 1717;
      if ( v10 > 9 )
        goto LABEL_23;
      v11 = 545;
      if ( !_bittest(&v11, v10) )
        goto LABEL_23;
    }
    v12 = *(_QWORD *)&this[1].LockCount;
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 16LL))(*(_QWORD *)&this[1].LockCount);
      *(_QWORD *)&this[1].LockCount = 0LL;
    }
    CoTaskMemFree(pv);
    pv = 0LL;
    CoTaskMemFree(Src);
LABEL_16:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_24;
  }
  if ( *(_WORD *)Src )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)Src + v13) );
  }
  else
  {
    v13 = 0LL;
  }
  std::wstring::assign((void **)a2, (char *)Src, v13);
LABEL_23:
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(Src);
LABEL_24:
  if ( v6 == -2147417848
    || v6 == -2147418105
    || v6 == -2147418094
    || (v14 = v6 - 1717, v14 <= 9) && (v15 = 545, _bittest(&v15, v14)) )
  {
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
  }
LABEL_30:
  LeaveCriticalSection(this);
  return a2;
}
