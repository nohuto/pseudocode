/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A84
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A40 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180065118 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065B60 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18007F3B4 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     GIT_CancelProgressUI @ 0x1800A5254 (GIT_CancelProgressUI.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18012FFF4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetShellFolderTypeFromRegistry @ 0x1805053B8 (GetShellFolderTypeFromRegistry.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v6; // esi
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // r14
  __int64 (__fastcall *v14)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // r15
  int v15; // eax
  int ShellFolderTypeFromRegistry; // r14d
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, unsigned __int16 **); // r14
  int Theme; // eax
  __int64 (__fastcall *v19)(CFolderTypeDescription *); // r14
  BSTR v20; // rax
  int v22; // r8d
  __int64 v23; // r15
  __int64 v24; // r15
  IUnknown **v25; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  void *v27; // rdx
  CDefView *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // r14
  void *ppvOut[2]; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v35[2]; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+50h] [rbp-19h] BYREF

  v6 = 0;
  v9 = -2147221244;
  if ( !a2 )
  {
    v22 = a3 - 22;
    if ( v22 )
    {
      if ( v22 != 1 )
        return v9;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_ExecStop_Start);
      v23 = *((_QWORD *)this + 153);
      v9 = 0;
      *((_DWORD *)this + 318) = 1;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
      v24 = *((_QWORD *)this + 151);
      if ( v24 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 400LL))(*((_QWORD *)this + 151));
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((unsigned int *)this + 279));
      v25 = (IUnknown **)*((_QWORD *)this + 104);
      if ( v25 )
      {
        lpVtbl = (*v25)[3].lpVtbl;
        if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v25, 0x67u, 0LL, 0LL);
        else
          ((void (__fastcall *)(IUnknown **, __int64, _QWORD))lpVtbl)(v25, 103LL, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = &Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v9 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = &Shell32_DefView_ExecRefresh_Stop;
    }
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, v27);
    return v9;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 )
    {
      v12 = a3 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          *(_OWORD *)&a6->vt = 0uLL;
          a6->pRecInfo = 0LL;
          if ( !*((_DWORD *)this + 107) )
            return 0LL;
          a6->vt = 8;
          v13 = *((_QWORD *)this + 104);
          if ( v13 )
          {
            v14 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v13 + 24LL);
            if ( v14 == CBaseShellFolderViewCB::MessageSFVCB )
              v15 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x5Eu, 0LL, (struct _GUID *)v35);
            else
              v15 = v14(*((IUnknown ***)this + 104), 94u, 0LL, (struct _GUID *)v35);
            ShellFolderTypeFromRegistry = v15;
          }
          else
          {
            ShellFolderTypeFromRegistry = -2147467263;
          }
          if ( ShellFolderTypeFromRegistry < 0 && a4 )
            ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((_QWORD *)this + 66), v35);
          StringCchCopyW((char *)psz, 25LL, (char *)L"Default");
          if ( ShellFolderTypeFromRegistry >= 0 )
          {
            *(_OWORD *)pv = *(_OWORD *)v35;
            if ( (int)_GetOrCreateFolderTypeDescription(
                        (struct _GUID *)pv,
                        &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                        ppvOut) >= 0 )
            {
              v17 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned __int16 **))(*(_QWORD *)ppvOut[0] + 64LL);
              if ( v17 == CFolderTypeDescription::GetTheme )
                Theme = CFolderTypeDescription::GetTheme((RTL_SRWLOCK *)ppvOut[0], (unsigned __int16 **)pv);
              else
                Theme = v17((RTL_SRWLOCK *)ppvOut[0], (unsigned __int16 **)pv);
              if ( Theme >= 0 )
              {
                StringCchCopyW((char *)psz, 25LL, (char *)pv[0]);
                CoTaskMemFree(pv[0]);
              }
              v19 = *(__int64 (__fastcall **)(CFolderTypeDescription *))(*(_QWORD *)ppvOut[0] + 16LL);
              if ( v19 == CFolderTypeDescription::Release )
                CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut[0]);
              else
                v19((CFolderTypeDescription *)ppvOut[0]);
            }
          }
          v20 = SysAllocString(psz);
          a6->llVal = (LONGLONG)v20;
          if ( v20 )
            return 0LL;
          return 2147942414LL;
        }
        return v9;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 280LL))(*((_QWORD *)this + 162));
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 272LL))(*((_QWORD *)this + 162));
    }
  }
  v11 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  if ( v11 )
  {
    v30 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v30 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( !v30 && a3 == 41 && a6 )
    {
      LODWORD(pv[0]) = -1;
      v31 = *((_QWORD *)this + 104);
      if ( v31 )
      {
        v32 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v31 + 24LL);
        if ( v32 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x3Bu, (_QWORD *)a4, (struct _GUID *)pv);
        else
          v32(*((IUnknown ***)this + 104), 59u, (_QWORD *)a4, (struct _GUID *)pv);
      }
      v9 = 0;
      a6->vt = 3;
      a6->lVal = (LONG)pv[0];
    }
    return v9;
  }
  if ( a3 == 104 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 68),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           ppvOut) >= 0 )
    {
      LOBYTE(v6) = *((_DWORD *)this + 200) != 0;
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 64LL))(ppvOut[0], v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    return 0LL;
  }
  if ( a3 != 9 )
  {
    if ( a3 == 125 )
    {
      if ( *((_QWORD *)this + 153) && (int)RtlQueryResourcePolicy(0LL, 0LL, pv, 4LL) >= 0 && SLODWORD(pv[0]) <= 10 )
      {
        v29 = (CDefView *)*((_QWORD *)this + 153);
        ppvOut[0] = 0LL;
        if ( (int)IUnknown_QueryObject(v29, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, ppvOut) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppvOut);
      }
      return 0LL;
    }
    return v9;
  }
  return (*((_DWORD *)this + 198) & 0x4000) == 0;
}
