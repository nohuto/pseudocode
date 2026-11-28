/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800E3280
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180040240 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C1E0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800E3224 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801F7C98 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801F89F8 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801F8CEC (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18052BDBC (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, int a3)
{
  void **v3; // r12
  unsigned __int64 v5; // r15
  int v6; // r14d
  int ImmersiveAppArray; // ebx
  unsigned int v8; // esi
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  unsigned __int64 v12; // r13
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 *v15; // rcx
  struct IImmersiveApplicationArray *v17; // rdi
  int v18; // eax
  bool v19; // bl
  const struct _GUID *v20; // r8
  unsigned __int64 v21; // rcx
  CEnumerableObjectCollection **v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdi
  CBackstackManager *v25; // rcx
  bool IsAppVisible; // r12
  struct IImmersiveApplication *v27; // rdx
  int IsDesktopApp; // eax
  ImmersiveApplicationLayout *v29; // rdi
  __int64 v30; // rcx
  unsigned __int64 i; // rdi
  CEnumerableObjectCollection *v32; // [rsp+30h] [rbp-59h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-51h] BYREF
  LPVOID v34; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-41h]
  LPVOID pv; // [rsp+50h] [rbp-39h] BYREF
  __int64 v37; // [rsp+58h] [rbp-31h]
  struct IImmersiveApplicationArray *v38; // [rsp+60h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-21h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-19h] BYREF
  __int64 v41; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v42; // [rsp+80h] [rbp-9h]
  __int64 v43; // [rsp+88h] [rbp-1h] BYREF
  __int64 v44; // [rsp+90h] [rbp+7h] BYREF
  IUnknown **v45; // [rsp+98h] [rbp+Fh]
  ImmersiveApplicationLayout *v46; // [rsp+F0h] [rbp+67h] BYREF
  struct IObjectArray **v47; // [rsp+F8h] [rbp+6Fh]
  int v48; // [rsp+100h] [rbp+77h]
  struct IImmersiveApplication *v49; // [rsp+108h] [rbp+7Fh] BYREF

  v48 = a3;
  v47 = a2;
  v3 = (void **)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Start);
  v5 = 0LL;
  *v3 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 7), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  LODWORD(v49) = 0;
  v6 = 0;
  v34 = 0LL;
  v35 = 0LL;
  pv = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
  v45 = this - 8;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 8), &v38);
  if ( ImmersiveAppArray >= 0 )
  {
    (*(void (__fastcall **)(struct IImmersiveApplicationArray *, LPVOID *))(*(_QWORD *)v38 + 24LL))(v38, &v33);
    v8 = 0;
    if ( !(_DWORD)v33 )
    {
LABEL_5:
      if ( v35 > 1 )
      {
        pv = 0LL;
        if ( is_mul_ok(v35 >> 1, 8uLL)
          && (int)CTCoAllocPolicy::Realloc(
                    (IMalloc *)&pv,
                    ((v35 >> 1) * (unsigned __int128)8uLL) >> 64,
                    0LL,
                    8 * (v35 >> 1),
                    &pv) >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
            &v34,
            &v46,
            0LL,
            v35);
          CoTaskMemFree(pv);
          pv = 0LL;
        }
      }
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v32);
      ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v32);
      if ( ImmersiveAppArray >= 0 )
      {
        v11 = 0;
        v42 = v35;
        v12 = 0LL;
        if ( v35 )
        {
          do
          {
            v24 = *((_QWORD *)v34 + v5);
            v44 = v24;
            if ( v24 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
            (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v24 + 24LL))(v24, &FileTime1);
            v46 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
            if ( (*(int (__fastcall **)(__int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v24 + 32LL))(
                   v24,
                   &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                   &v46) >= 0
              && ((IsAppVisible = CBackstackManager::_IsAppVisible(v25, v46))
               || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24)
               || v12 < (unsigned int)-(int)v49 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
              && (*(int (__fastcall **)(CEnumerableObjectCollection *, ImmersiveApplicationLayout *))(*(_QWORD *)v32 + 40LL))(
                   v32,
                   v46) >= 0 )
            {
              IsDesktopApp = ImmersiveApplicationLayout::IsDesktopApp(v46, v27);
              if ( !IsAppVisible && (!v11 || !IsDesktopApp) )
              {
                ++v12;
                if ( IsDesktopApp )
                  v11 = 1;
              }
              if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24) )
                LODWORD(v49) = (_DWORD)v49 - 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              {
                v33 = 0LL;
                v29 = v46;
                CoTaskMemFree(0LL);
                if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, LPVOID *))(*(_QWORD *)v29 + 32LL))(v29, &v33) >= 0
                  && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                {
                  Template_z(v30, &BackstackManager_GetBackstack_Info, (const wchar_t *)v33);
                }
                CoTaskMemFree(v33);
              }
            }
            else if ( v48 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
              if ( v46 )
                CBackstackManager::_CleanupAppStateOnRemoval(
                  (__int64)v45,
                  (__int64)v46,
                  2u,
                  FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            ++v5;
          }
          while ( v5 < v42 );
          v3 = (void **)v47;
        }
        v13 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v32;
        if ( v13 == CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(v32, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v3);
        else
          Interface = v13(v32, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v3);
        ImmersiveAppArray = Interface;
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v32);
      goto LABEL_12;
    }
    while ( 1 )
    {
      v17 = v38;
      v49 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v17 + 32LL))(
             v17,
             v8,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v49) >= 0 )
        break;
LABEL_35:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
      if ( ++v8 >= (unsigned int)v33 )
      {
        LODWORD(v49) = v6;
        goto LABEL_5;
      }
    }
    LODWORD(v46) = 0;
    if ( !v41
      || ((*(void (__fastcall **)(__int64, struct IImmersiveApplication *, ImmersiveApplicationLayout **))(*(_QWORD *)v41 + 56LL))(
            v41,
            v49,
            &v46),
          (v18 = (int)v46) == 0) )
    {
      if ( !ppvOut )
      {
        v32 = 0LL;
LABEL_23:
        v19 = 0;
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        if ( (int)CBackstackApp::CreateInstance(v49, v19, v20, (void **)&v32) < 0 )
        {
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          goto LABEL_35;
        }
        v21 = v35;
        if ( v35 == v37 )
        {
          if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      &v34,
                      v35 + 1) < 0 )
          {
LABEL_31:
            v23 = *(_QWORD *)v49;
            if ( (_DWORD)v46 )
            {
              ++v6;
              (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v23 + 264))(v49, 4LL);
            }
            else
            {
              (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(v23 + 272))(v49, 4LL);
            }
            goto LABEL_34;
          }
          v21 = v35;
        }
        v35 = v21 + 1;
        v22 = (CEnumerableObjectCollection **)((char *)v34 + 8 * v21);
        if ( v22 )
        {
          *v22 = v32;
          if ( v32 )
            (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v32 + 8LL))(v32);
        }
        goto LABEL_31;
      }
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, ImmersiveApplicationLayout **))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        v49,
        &v46);
      v18 = (int)v46;
    }
    v32 = 0LL;
    v19 = 1;
    if ( v18 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
  v15 = (__int64 *)v34;
  if ( v34 )
  {
    for ( i = 0LL; i < v35; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15[i]);
      v15 = (__int64 *)v34;
    }
    CoTaskMemFree(v15);
    v34 = 0LL;
  }
  v35 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v41);
  return (unsigned int)ImmersiveAppArray;
}
