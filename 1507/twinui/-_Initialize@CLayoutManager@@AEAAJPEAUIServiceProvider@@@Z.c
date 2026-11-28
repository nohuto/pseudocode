/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800C2790 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800366B4 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180057070 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800C3FC0 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     DSA_InsertItem @ 0x1800E5700 (DSA_InsertItem.c)
 *     ??$_Add@AEBV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@PEA_K@Z @ 0x1800E5804 (--$_Add@AEBV-$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIBandWorkArea@@.c)
 *     DSA_Destroy @ 0x1800E8B10 (DSA_Destroy.c)
 *     DSA_Create @ 0x1800EA640 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     InitializeSRWLock_0 @ 0x18013BBAE (InitializeSRWLock_0.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2)
{
  int CanCastTo; // r14d
  RECT *v5; // r13
  int v6; // eax
  __int64 v7; // r12
  __int64 (__fastcall ***v8)(); // rsi
  int v9; // r15d
  volatile int *v10; // rdx
  __int64 (__fastcall ***v11)(); // rdi
  __int64 v12; // r8
  __int64 (__fastcall **v13)(); // rsi
  LPUNKNOWN v14; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v15; // r14
  void *v16; // rbx
  HDSA v17; // rax
  __int64 (__fastcall *v18)(); // r14
  __int64 (__fastcall **v19)(); // rax
  __int64 (__fastcall *v20)(CBandWorkArea *, volatile int *); // rbx
  volatile int *v21; // rdx
  void *(__fastcall *v22)(CBandWorkArea *__hidden, unsigned int); // rbx
  struct _DSA *v23; // rcx
  volatile int *v24; // rdx
  __int64 (__fastcall **v25)(); // rdi
  volatile int *v26; // rdx
  __int64 v27; // r15
  unsigned int v28; // esi
  void *v29; // rdi
  __int64 (__fastcall *v30)(void *, _QWORD); // rbx
  int *v31; // rax
  int v32; // esi
  int v33; // ebx
  _DWORD *ItemPtr; // rax
  char *v35; // rsi
  bool (*v36)(CBandWorkArea *__hidden, const struct tagRECT *, bool); // rbx
  BOOL v37; // eax
  bool v38; // r14
  char *v39; // rdi
  RTL_SRWLOCK *v40; // r12
  RECT *v41; // rbx
  const RECT *v42; // r13
  bool v43; // r15
  RTL_SRWLOCK *v44; // r14
  Microsoft::WRL::FtmBase *v45; // rax
  __int64 v46; // rbx
  int v47; // esi
  struct Microsoft::WRL::Details::ModuleBase *v48; // rsi
  char *v49; // r14
  unsigned int v50; // esi
  __int64 v51; // rdi
  __int64 v52; // rdi
  void *v53; // rdi
  char v55; // [rsp+28h] [rbp-E0h]
  bool v56; // [rsp+29h] [rbp-DFh]
  void *v57; // [rsp+30h] [rbp-D8h] BYREF
  RECT *lprc1; // [rsp+38h] [rbp-D0h]
  __int64 v59; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+48h] [rbp-C0h]
  __int64 v61; // [rsp+50h] [rbp-B8h] BYREF
  int v62; // [rsp+58h] [rbp-B0h]
  __int64 pitem; // [rsp+60h] [rbp-A8h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::FtmBase *v65; // [rsp+70h] [rbp-98h] BYREF
  __int64 v66; // [rsp+78h] [rbp-90h] BYREF
  __int64 v67; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall ***v68)(); // [rsp+88h] [rbp-80h]
  char *v69; // [rsp+90h] [rbp-78h]
  char *v70; // [rsp+98h] [rbp-70h]
  CLayoutManager *v71; // [rsp+A0h] [rbp-68h]
  tagRECT rcDst; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT v73; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+C8h] [rbp-40h] BYREF

  v71 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Start);
  v67 = 0LL;
  CanCastTo = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                a2,
                &IID_IImmersiveMonitor,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v67);
  if ( CanCastTo >= 0 )
  {
    v5 = (RECT *)((char *)this + 160);
    lprc1 = (RECT *)((char *)this + 160);
    CanCastTo = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v67 + 72LL))(v67, (char *)this + 160);
    if ( CanCastTo >= 0 )
    {
      v6 = 0;
      v62 = 0;
      v7 = 0LL;
      v60 = 0LL;
      do
      {
        if ( (unsigned __int64)v6 >= 0xD )
          break;
        v57 = 0LL;
        v68 = 0LL;
        v8 = 0LL;
        v9 = dword_18061A940[20 * v7];
        v11 = (__int64 (__fastcall ***)())operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v11 )
          goto LABEL_25;
        ppunkMarshal = 0LL;
        *v11 = (__int64 (__fastcall **)())&Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
        v11[2] = 0LL;
        if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
        {
          v13 = v11[2];
          if ( v13 )
          {
            v11[2] = 0LL;
            (*((void (__fastcall **)(__int64 (__fastcall **)()))*v13 + 2))(v13);
          }
          ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64 (__fastcall ***)()))ppunkMarshal->QueryInterface)(
            ppunkMarshal,
            &GUID_00000003_0000_0000_c000_000000000046,
            v11 + 2);
        }
        v14 = ppunkMarshal;
        if ( ppunkMarshal )
        {
          ppunkMarshal = 0LL;
          ((void (__fastcall *)(LPUNKNOWN))v14->Release)(v14);
        }
        v15 = Microsoft::WRL::Details::ModuleBase::module_;
        v16 = v11 + 3;
        v11[3] = (__int64 (__fastcall **)())&IBandWorkArea::`vftable';
        *v11 = (__int64 (__fastcall **)())&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
        v11[3] = (__int64 (__fastcall **)())&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>'};
        *((_DWORD *)v11 + 9) = 1;
        if ( v15 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
        *((_DWORD *)v11 + 10) = v9;
        *v11 = (__int64 (__fastcall **)())&CBandWorkArea::`vftable'{for `Microsoft::WRL::FtmBase'};
        *(_QWORD *)v16 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>'};
        v11[6] = 0LL;
        v11[7] = 0LL;
        *((_BYTE *)v11 + 96) = 0;
        v11[13] = 0LL;
        v11[14] = 0LL;
        v11[16] = 0LL;
        v11[17] = 0LL;
        v11[18] = 0LL;
        v11[19] = 0LL;
        InitializeSRWLock_0((PSRWLOCK)v11 + 15);
        v11[20] = 0LL;
        v11[22] = 0LL;
        v11[23] = 0LL;
        v11[24] = 0LL;
        v11[25] = 0LL;
        InitializeSRWLock_0((PSRWLOCK)v11 + 21);
        v11[26] = 0LL;
        v11[28] = 0LL;
        v11[29] = 0LL;
        v11[30] = 0LL;
        v11[31] = 0LL;
        InitializeSRWLock_0((PSRWLOCK)v11 + 27);
        v11[7] = 0LL;
        v11[13] = 0LL;
        SetRectEmpty((LPRECT)v11 + 4);
        SetRectEmpty((LPRECT)v11 + 5);
        v68 = v11;
        v8 = v11;
        v17 = g_pfn_DSA_Create(4, 1);
        v11[6] = (__int64 (__fastcall **)())v17;
        if ( v17 )
        {
          v18 = **v11;
          if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          {
            v57 = 0LL;
            CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                          (Microsoft::WRL::FtmBase *)v11,
                          &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                          &v57);
            if ( CanCastTo >= 0 )
            {
              v16 = v57;
            }
            else
            {
              if ( !InlineIsEqualGUID(
                      &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                      &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92) )
              {
                CanCastTo = -2147467262;
                goto LABEL_26;
              }
              v57 = v11 + 3;
              CanCastTo = 0;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
          }
          else
          {
            CanCastTo = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), GUID *, void **))v18)(
                          v11,
                          &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                          &v57);
          }
        }
        else
        {
LABEL_25:
          CanCastTo = -2147024882;
        }
LABEL_26:
        if ( v8 )
        {
          v19 = *v8;
          v68 = 0LL;
          v20 = (__int64 (__fastcall *)(CBandWorkArea *, volatile int *))v19[2];
          if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)((char *)v8 + 36),
                    v10) )
            {
              v22 = (void *(__fastcall *)(CBandWorkArea *__hidden, unsigned int))(*v8)[9];
              if ( v22 == CBandWorkArea::`vector deleting destructor' )
              {
                *v8 = (__int64 (__fastcall **)())&CBandWorkArea::`vftable'{for `Microsoft::WRL::FtmBase'};
                v8[3] = (__int64 (__fastcall **)())&CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>'};
                v23 = (struct _DSA *)v8[6];
                if ( v23 )
                {
                  DSA_Destroy(v23);
                  v8[6] = 0LL;
                }
                CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
                  (__int64)(v8 + 28),
                  v21);
                v25 = v8[26];
                if ( v25 )
                {
                  v8[26] = 0LL;
                  (*((void (__fastcall **)(__int64 (__fastcall **)()))*v25 + 2))(v25);
                }
                CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
                  (__int64)(v8 + 22),
                  v24);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8 + 20);
                CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
                  (__int64)(v8 + 16),
                  v26);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8 + 14);
                *((_DWORD *)v8 + 9) = -1073741823;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8 + 2);
                operator delete(v8);
              }
              else
              {
                v22((CBandWorkArea *)v8, 1u);
              }
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)()))v20)(v8);
          }
        }
        if ( CanCastTo < 0 )
          goto LABEL_93;
        v27 = 0LL;
        while ( v27 < 19 )
        {
          v28 = dword_18061A940[20 * v7 + 1 + v27];
          if ( v28 )
          {
            v29 = v57;
            v30 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v57 + 72LL);
            if ( (char *)v30 == (char *)&CBandWorkArea::AddBandDependency )
            {
              LODWORD(pitem) = dword_18061A940[20 * v7 + 1 + v27];
              CanCastTo = -2147317562;
              AcquireSRWLockExclusive((PSRWLOCK)v57 + 4);
              v31 = (int *)*((_QWORD *)v29 + 3);
              if ( v31 )
                v32 = *v31;
              else
                v32 = 0;
              v33 = 0;
              if ( v32 <= 0 )
                goto LABEL_53;
              while ( 1 )
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v29 + 3), v33);
                if ( *ItemPtr == (_DWORD)pitem )
                  break;
                if ( ++v33 >= v32 )
                  goto LABEL_53;
              }
              if ( v33 == -1 )
              {
LABEL_53:
                CanCastTo = -2147024882;
                if ( DSA_InsertItem(*((HDSA *)v29 + 3), 0x7FFFFFFF, &pitem) != -1 )
                  CanCastTo = 0;
              }
              ReleaseSRWLockExclusive((PSRWLOCK)v29 + 4);
              v7 = v60;
            }
            else
            {
              CanCastTo = v30(v57, v28);
            }
          }
          else
          {
            v27 = 19LL;
          }
          ++v27;
          if ( CanCastTo < 0 )
            goto LABEL_93;
        }
        v35 = (char *)v57;
        v70 = (char *)v57;
        v36 = *(bool (**)(CBandWorkArea *__hidden, const struct tagRECT *, bool))(*(_QWORD *)v57 + 40LL);
        if ( v36 != CBandWorkArea::SetOuterWorkArea )
        {
          LOBYTE(v12) = 1;
          ((void (__fastcall *)(void *, RECT *, __int64))v36)(v57, v5, v12);
          goto LABEL_92;
        }
        AcquireSRWLockExclusive((PSRWLOCK)v57 + 10);
        v37 = EqualRect(v5, (const RECT *)(v35 + 40));
        v35[72] = 0;
        v38 = !v37;
        v56 = !v37;
        ReleaseSRWLockExclusive((PSRWLOCK)v35 + 10);
        v39 = v35 - 24;
        v55 = 0;
        v40 = (RTL_SRWLOCK *)(v35 + 80);
        v69 = v35 - 24;
        AcquireSRWLockExclusive(v40);
        v41 = lprc1;
        v42 = (const RECT *)(v35 + 40);
        if ( !EqualRect(lprc1, v42) )
        {
          CopyRect((LPRECT)v39 + 4, v41);
          v55 = 1;
        }
        CopyRect(&rcDst, (const RECT *)v39 + 4);
        ReleaseSRWLockExclusive((PSRWLOCK)v35 + 10);
        v43 = 1;
        if ( !IsRectEmpty(&rcDst) )
        {
          v44 = (RTL_SRWLOCK *)(v39 + 120);
          v59 = 0LL;
          AcquireSRWLockShared_0((PSRWLOCK)v39 + 15);
          v59 = 0LL;
          v45 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
          v65 = v45;
          v46 = (__int64)v45;
          if ( v45 )
          {
            Microsoft::WRL::FtmBase::FtmBase(v45);
            v48 = Microsoft::WRL::Details::ModuleBase::module_;
            *(_QWORD *)v46 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
            *(_QWORD *)(v46 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
            *(_DWORD *)(v46 + 36) = 1;
            if ( v48 )
            {
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v48 + 8LL))(v48);
              v39 = v69;
            }
            *(_QWORD *)v46 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
            *(_QWORD *)(v46 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
            *(_QWORD *)(v46 + 40) = 0LL;
            *(_QWORD *)(v46 + 48) = 0LL;
            *(_QWORD *)(v46 + 56) = 0LL;
            *(_QWORD *)(v46 + 64) = 0LL;
            v65 = 0LL;
            v47 = CGITCallbackArray::RuntimeClassInitialize(v46, (__int64)(v39 + 128));
            if ( v47 >= 0 )
            {
              v47 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v46)(
                      v46,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      &v59);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            }
            else
            {
              Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v65);
              if ( v46 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            }
          }
          else
          {
            Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v65);
            v47 = -2147024882;
          }
          ReleaseSRWLockShared_0(v44);
          if ( v47 >= 0 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v59 + 24LL))(v59, &v66) >= 0 )
          {
            v49 = v70;
            v50 = 0;
            do
            {
              if ( v50 >= (unsigned int)v66 )
                break;
              v61 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v59 + 32LL))(
                     v59,
                     v50,
                     &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
                     &v61) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, tagRECT *, RECT *))(*(_QWORD *)v61 + 32LL))(v61, &rcDst, &rcSrc2) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v61 + 24LL))(
                    v61,
                    *((unsigned int *)v49 + 4),
                    &rcDst);
                  SubtractRect(&rcDst, &rcDst, &rcSrc2);
                }
                AcquireSRWLockExclusive(v40);
                v43 = EqualRect(lprc1, v42);
                ReleaseSRWLockExclusive(v40);
              }
              v51 = v61;
              if ( v61 )
              {
                v61 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
              }
              ++v50;
            }
            while ( v43 );
          }
          v52 = v59;
          if ( v59 )
          {
            v59 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
          }
          if ( !v43 )
            goto LABEL_91;
          v39 = v69;
          v35 = v70;
          v38 = v56;
        }
        AcquireSRWLockExclusive(v40);
        if ( !EqualRect(&rcDst, (const RECT *)v39 + 5) )
        {
          v55 = 1;
          CopyRect((LPRECT)v39 + 5, &rcDst);
        }
        ReleaseSRWLockExclusive(v40);
        if ( v55 && v38 )
        {
          *(_QWORD *)&v73.left = 0LL;
          *(_QWORD *)&v73.right = 0LL;
          CBandWorkArea::_MakeCalloutsToListeners(
            (CBandWorkArea *)v39,
            &v73,
            (struct CGITRegistrationList *)(v35 + 184));
        }
LABEL_91:
        v5 = lprc1;
        v7 = v60;
LABEL_92:
        CanCastTo = CTSimpleArray<Microsoft::WRL::ComPtr<IBandWorkArea>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>>::_Add<Microsoft::WRL::ComPtr<IBandWorkArea> const &>(
                      (char *)v71 + 112,
                      &v57);
LABEL_93:
        v53 = v57;
        if ( v57 )
        {
          v57 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v53 + 16LL))(v53);
        }
        v6 = v62 + 1;
        ++v7;
        ++v62;
        v60 = v7;
      }
      while ( CanCastTo >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
  return (unsigned int)CanCastTo;
}
