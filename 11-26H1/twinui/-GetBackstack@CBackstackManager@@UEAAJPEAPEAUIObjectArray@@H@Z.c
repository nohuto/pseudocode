/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180056FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180048230 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800575C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800580F0 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18009F11C (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18016A9C4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  unsigned __int64 v5; // r14
  int v6; // r12d
  __int64 v7; // r8
  IUnknown *v8; // rcx
  int Instance; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rcx
  unsigned int v14; // esi
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  const struct _GUID *v17; // r8
  void *v18; // r8
  unsigned __int64 v19; // rcx
  FILETIME *v20; // rdx
  __int64 v21; // rdx
  IMalloc *v22; // rcx
  __int64 *v23; // rax
  const struct _GUID *v24; // rdx
  int v25; // ecx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r13
  unsigned __int64 j; // r15
  __int64 v29; // rdi
  int (__fastcall *v30)(__int64, GUID *, __int64 *); // rbx
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, LPVOID *); // rsi
  __int64 v33; // r9
  __int64 v34; // rcx
  struct IImmersiveApplication *v35; // rcx
  __int64 v36; // rcx
  __int64 *v37; // rcx
  unsigned __int64 i; // rbx
  void *v39; // rcx
  struct IImmersiveApplication *v40; // [rsp+30h] [rbp-69h] BYREF
  __int64 v41; // [rsp+38h] [rbp-61h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-59h] BYREF
  __int64 v43; // [rsp+48h] [rbp-51h] BYREF
  char v44[8]; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v45; // [rsp+58h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-31h]
  LPVOID v48; // [rsp+70h] [rbp-29h] BYREF
  __int64 v49; // [rsp+78h] [rbp-21h]
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v51; // [rsp+88h] [rbp-11h]
  IUnknown **v52; // [rsp+90h] [rbp-9h]
  int v53[2]; // [rsp+98h] [rbp-1h] BYREF
  struct IObjectArray **v54; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v51 = a3;
  v54 = a2;
  v52 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v53);
  v5 = 0LL;
  *a2 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  pv = 0LL;
  v6 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  v8 = this[5];
  v43 = 0LL;
  if ( !v8 )
  {
    Instance = -2147019873;
LABEL_56:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &BackstackManager_GetBackstack_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v54);
    v36 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = (__int64 *)pv;
    if ( pv )
    {
      for ( i = 0LL; i < v47; ++i )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37[i]);
        v37 = (__int64 *)pv;
      }
      CoTaskMemFree(v37);
      pv = 0LL;
    }
    v39 = ppvOut;
    v47 = 0LL;
    v49 = 0LL;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    return (unsigned int)Instance;
  }
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v8->__vftable[1].QueryInterface)(v8, &v43);
  if ( Instance < 0 )
    goto LABEL_56;
  LODWORD(v41) = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 24LL))(v43, &v41);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = 0;
    if ( !(_DWORD)v41 )
    {
LABEL_27:
      if ( v47 > 1 )
      {
        v48 = 0LL;
        v40 = 0LL;
        if ( (int)ULongLongMult(v47 >> 1, 8uLL, (unsigned __int64 *)&v40) >= 0
          && (int)CTCoAllocPolicy::Realloc(v22, v21, 0LL, (SIZE_T)v40, &v48) >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
            &pv,
            v44,
            0LL,
            v47);
          CoTaskMemFree(v48);
          v48 = 0LL;
        }
      }
      v40 = 0LL;
      v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v40);
      Instance = CEnumerableObjectCollection::CreateInstance(v25, v24, (void **)v23);
      if ( Instance >= 0 )
      {
        v26 = v47;
        v27 = 0LL;
        *(_QWORD *)v53 = v47;
        for ( j = 0LL; j < v26; ++j )
        {
          v29 = *((_QWORD *)pv + j);
          if ( v29 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29 + 8LL))(*((_QWORD *)pv + j));
          FileTime1 = 0LL;
          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v29 + 24LL))(v29, &FileTime1);
          v41 = 0LL;
          v30 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v29 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
          if ( v30(v29, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v41) >= 0
            && ((*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29)
             || v27 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
            && (*(int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v40 + 40LL))(v40, v41) >= 0 )
          {
            ++v27;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29) )
              --v6;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              v31 = v41;
              v45 = 0LL;
              v32 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v41 + 32LL);
              CoTaskMemFree(0LL);
              if ( v32(v31, &v45) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z_EventWriteTransfer(
                  (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&BackstackManager_GetBackstack_Info,
                  (const wchar_t *)v45);
              CoTaskMemFree(v45);
              v26 = *(_QWORD *)v53;
            }
          }
          else if ( v51 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
            if ( v41 )
            {
              LOBYTE(v33) = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0;
              CBackstackManager::_CleanupAppStateOnRemoval(v52 - 11, v41, 2LL, v33);
            }
          }
          v34 = v41;
          if ( v41 )
          {
            v41 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        Instance = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, struct IObjectArray **))v40)(
                     v40,
                     &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                     v54);
      }
      v35 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v35 + 16LL))(v35);
      }
      goto LABEL_56;
    }
    while ( 1 )
    {
      v15 = v43;
      v40 = 0LL;
      v16 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v43 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      if ( v16(v15, v14, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v40) >= 0 )
        break;
LABEL_26:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      if ( ++v14 >= (unsigned int)v41 )
        goto LABEL_27;
    }
    LODWORD(v45) = 0;
    if ( ppvOut )
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        v40,
        &v45);
    FileTime1 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
    if ( (int)CBackstackApp::CreateInstance(v40, (_DWORD)v45 != 0, v17, (void **)&FileTime1) < 0 )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      goto LABEL_26;
    }
    v19 = v47;
    if ( v47 == v49 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&pv,
                  v47 + 1,
                  v18) < 0 )
      {
LABEL_23:
        if ( (_DWORD)v45 )
          ++v6;
        goto LABEL_25;
      }
      v19 = v47;
    }
    v47 = v19 + 1;
    v20 = (FILETIME *)((char *)pv + 8 * v19);
    if ( v20 )
    {
      *v20 = FileTime1;
      if ( FileTime1 )
        (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&FileTime1 + 8LL))(FileTime1);
    }
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC0,
    (int)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  v12 = (__int64 *)pv;
  if ( pv )
  {
    if ( v47 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12[v5]);
        v12 = (__int64 *)pv;
        ++v5;
      }
      while ( v5 < v47 );
    }
    CoTaskMemFree(v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v11;
}
