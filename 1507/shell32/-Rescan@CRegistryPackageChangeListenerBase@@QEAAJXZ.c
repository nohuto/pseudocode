/*
 * XREFs of ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0
 * Callers:
 *     ?InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ @ 0x180105F20 (-InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 *     ?_SetInstalledVersion@CRegistryPackageChangeListenerBase@@AEAAJK@Z @ 0x180106598 (-_SetInstalledVersion@CRegistryPackageChangeListenerBase@@AEAAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_dq @ 0x1805A5B78 (Template_dq.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::Rescan(CRegistryPackageChangeListenerBase *this)
{
  int v2; // edi
  __int64 v3; // rax
  HKEY v4; // rsi
  const WCHAR *v5; // r12
  const WCHAR *v6; // r13
  const WCHAR *v7; // rax
  LSTATUS DWORDW; // eax
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rdi
  const unsigned __int16 *v14; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  HKEY v18; // [rsp+20h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+28h] [rbp-18h]
  unsigned int pInvokeSetting; // [rsp+30h] [rbp-10h] BYREF
  unsigned int pInvokeSetting_4; // [rsp+34h] [rbp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v16 = (*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 16LL))(this);
    Template_z(v17, &Shell32_RegistryPackageChangeListener_Rescan_Start, v16);
  }
  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 32LL))(this);
  hdpa = 0LL;
  v4 = (HKEY)v3;
  v18 = (HKEY)v3;
  v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 40LL))(this);
  v6 = (const WCHAR *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 48LL))(this);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 24LL))(this);
  DWORDW = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
             v7,
             &pInvokeSetting_4);
  v9 = pInvokeSetting_4;
  if ( DWORDW < 0 )
    v9 = -1;
  pInvokeSetting = 0;
  while ( SHRegGetDWORDW(v4, v5, v6, &pInvokeSetting) >= 0 && pInvokeSetting != v9 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v11, &Shell32_RegistryPackageChangeListener_Rescan_Info, pInvokeSetting, v9);
    v12 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 56LL))(this);
    v13 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 64LL))(this);
    v14 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 72LL))(this);
    v2 = CRegistryPackageList::EnumPackages((CRegistryPackageList *)&v18, v12, v13, v14);
    if ( v2 < 0 )
      break;
    v2 = CRegistryPackageChangeListenerBase::_ApplyPackageListChanges(this, (struct CRegistryPackageList *)&v18);
    if ( v2 < 0 || CRegistryPackageChangeListenerBase::_SetInstalledVersion(this, pInvokeSetting) < 0 )
      break;
    v9 = pInvokeSetting;
    v4 = v18;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_dq(v11, v10, v9, (unsigned int)v2);
  if ( hdpa )
    g_pfn_DPA_DestroyCallback(hdpa, CRegistryPackageList::CPackageInformation::Destroy, 0LL);
  return (unsigned int)v2;
}
