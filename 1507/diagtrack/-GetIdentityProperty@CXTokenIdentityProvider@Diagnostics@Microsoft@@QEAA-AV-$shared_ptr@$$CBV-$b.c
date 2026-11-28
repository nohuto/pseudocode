/*
 * XREFs of ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D99E0
 * Callers:
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEAG@Z @ 0x180097BE8 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAG@std@@YA-AV.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D989C (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D9980 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(
        _RTL_CRITICAL_SECTION *this,
        _QWORD *a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v7; // edi
  int v8; // r12d
  _QWORD *v9; // rdi
  int v10; // eax
  unsigned int v11; // eax
  int v12; // ecx
  __int64 v13; // r15
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edi
  int v18; // eax
  int v20; // [rsp+20h] [rbp-40h]
  __int128 v21; // [rsp+28h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+40h] [rbp-20h]
  char v24; // [rsp+48h] [rbp-18h]
  _QWORD v25[2]; // [rsp+50h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v27; // [rsp+A8h] [rbp+48h]
  unsigned int v28; // [rsp+B0h] [rbp+50h]

  v28 = a3;
  v27 = a2;
  v22 = -2LL;
  v23 = this;
  EnterCriticalSection(this);
  v24 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  v20 = 1;
  if ( LOBYTE(this[1].DebugInfo) )
    goto LABEL_29;
  v7 = -2147467259;
  v8 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_16;
    pv = 0LL;
    v9 = a4[3] < 8uLL ? a4 : (_QWORD *)*a4;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, LPVOID *, int))(**(_QWORD **)&this[1].LockCount + 480LL))(
            *(_QWORD *)&this[1].LockCount,
            v28,
            v9,
            &pv,
            v20);
    v7 = v10;
    if ( v10 >= 0 )
      break;
    if ( v10 != -2147417848 && v10 != -2147418105 && v10 != -2147418094 )
    {
      v11 = v10 - 1717;
      if ( v11 > 9 )
        goto LABEL_22;
      v12 = 545;
      if ( !_bittest(&v12, v11) )
        goto LABEL_22;
    }
    v13 = *(_QWORD *)&this[1].LockCount;
    if ( v13 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 16LL))(*(_QWORD *)&this[1].LockCount);
      *(_QWORD *)&this[1].LockCount = 0LL;
    }
    CoTaskMemFree(pv);
LABEL_16:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_23;
  }
  *(_QWORD *)&v21 = pv;
  v14 = std::make_shared<std::wstring const,unsigned short *>(v25, (char **)&v21);
  v21 = 0LL;
  if ( &v21 == (__int128 *)v14 )
  {
    v15 = *((_QWORD *)&v21 + 1);
    v16 = v21;
  }
  else
  {
    v15 = v14[1];
    v14[1] = 0LL;
    v16 = *v14;
    *v14 = 0LL;
  }
  *((_QWORD *)&v21 + 1) = a2[1];
  a2[1] = v15;
  *(_QWORD *)&v21 = *a2;
  *a2 = v16;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v21);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v25);
LABEL_22:
  CoTaskMemFree(pv);
LABEL_23:
  if ( v7 == -2147417848
    || v7 == -2147418105
    || v7 == -2147418094
    || (v17 = v7 - 1717, v17 <= 9) && (v18 = 545, _bittest(&v18, v17)) )
  {
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
  }
LABEL_29:
  LeaveCriticalSection(this);
  return a2;
}
