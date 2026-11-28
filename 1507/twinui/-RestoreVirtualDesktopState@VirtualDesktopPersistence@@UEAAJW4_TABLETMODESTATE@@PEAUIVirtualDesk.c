/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x1800E1410
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180041290 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800C5B90 (-SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z @ 0x1800DF6A0 (-PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z.c)
 *     ?ReadPersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z @ 0x1800EC250 (-ReadPersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EFD1C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        __int64 a1,
        volatile int *a2,
        CVirtualDesktopManager *a3,
        __int64 a4,
        VirtualDesktopTabletModePolicy *a5)
{
  VirtualDesktopTabletModePolicy *v5; // r13
  __int64 (__fastcall *v8)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rbx
  int CurrentDesktopInternal; // eax
  unsigned int v10; // ebx
  VirtualDesktopRegistryHelpers *v11; // rbx
  char v12; // r12
  __int64 (__fastcall *v13)(VirtualDesktopRegistryHelpers *__hidden, const unsigned __int16 *, unsigned __int8 **, unsigned __int64 *); // rdi
  int v14; // eax
  struct IVirtualDesktop *v15; // rbx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CVirtualDesktopManager *, struct IVirtualDesktop *); // rdi
  int v18; // eax
  void (__fastcall *v19)(VirtualDesktopTabletModePolicy *, struct IVirtualDesktop *); // rbx
  volatile int *v20; // rdx
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int128 *v26; // r13
  unsigned __int64 v27; // r15
  volatile int *v28; // rdx
  unsigned __int64 v29; // rdi
  __int128 *v30; // r12
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 *v34; // rax
  struct IVirtualDesktop *v35; // rcx
  volatile int *v36; // rdx
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  struct IVirtualDesktop *v40; // [rsp+20h] [rbp-61h] BYREF
  struct IVirtualDesktop *v41; // [rsp+28h] [rbp-59h] BYREF
  struct IVirtualDesktop *v42; // [rsp+30h] [rbp-51h] BYREF
  struct IVirtualDesktop **v43; // [rsp+38h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-41h] BYREF
  int v45; // [rsp+48h] [rbp-39h]
  __int64 v46; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v47; // [rsp+58h] [rbp-29h] BYREF
  __int64 v48; // [rsp+60h] [rbp-21h] BYREF
  VirtualDesktopTabletModePolicy *v49; // [rsp+68h] [rbp-19h]
  __int128 v50; // [rsp+70h] [rbp-11h]
  __int128 v51; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v5 = a5;
  v42 = 0LL;
  v43 = (struct IVirtualDesktop **)a1;
  v49 = a5;
  v46 = a4;
  v45 = (int)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v42, a2);
  v8 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 184LL);
  if ( v8 == CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a3, &v42);
  else
    CurrentDesktopInternal = v8(a3, &v42);
  v10 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)CurrentDesktopInternal);
    goto LABEL_18;
  }
  v40 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pv);
  v11 = *(VirtualDesktopRegistryHelpers **)(a1 + 16);
  v12 = 0;
  v13 = *(__int64 (__fastcall **)(VirtualDesktopRegistryHelpers *__hidden, const unsigned __int16 *, unsigned __int8 **, unsigned __int64 *))(*(_QWORD *)v11 + 40LL);
  if ( v13 == VirtualDesktopRegistryHelpers::ReadPersistentData )
    v14 = VirtualDesktopRegistryHelpers::ReadPersistentData(v11, L"VirtualDesktopIDs", (unsigned __int8 **)&pv, &v47);
  else
    v14 = v13(v11, L"VirtualDesktopIDs", (unsigned __int8 **)&pv, &v47);
  if ( v14 < 0 )
    goto LABEL_7;
  if ( !v47 )
  {
    v24 = 2147943568LL;
    v25 = 86LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v24);
LABEL_7:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&v40, &v42);
    goto LABEL_8;
  }
  if ( (v47 & 0xF) != 0 )
  {
    v24 = 2147549183LL;
    v25 = 87LL;
    goto LABEL_25;
  }
  v26 = (__int128 *)pv;
  pv = 0LL;
  v27 = v47 >> 4;
  v50 = *v26;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v41);
  if ( (*(int (__fastcall **)(struct IVirtualDesktop *, const wchar_t *, struct IVirtualDesktop **, __int64 *))(*(_QWORD *)v43[2] + 24LL))(
         v43[2],
         L"CurrentVirtualDesktop",
         &v41,
         &v48) >= 0 )
  {
    if ( v48 == 16 )
      v50 = *(_OWORD *)v41;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)0x8000FFFFLL);
  }
  v29 = 0LL;
  if ( v27 )
  {
    v30 = v26;
    while ( 1 )
    {
      v51 = *v30;
      v31 = v51 - v50;
      if ( (_QWORD)v51 == (_QWORD)v50 )
        v31 = *((_QWORD *)&v51 + 1) - *((_QWORD *)&v50 + 1);
      if ( v31 )
      {
        v43 = 0LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v40, v28);
        v43 = &v40;
      }
      v32 = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, __int128 *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 136LL))(
              a3,
              &v51,
              v43);
      v10 = v32;
      if ( v32 < 0 )
        break;
      ++v29;
      ++v30;
      if ( v29 >= v27 )
        goto LABEL_40;
    }
    v33 = 106LL;
    goto LABEL_43;
  }
LABEL_40:
  if ( !v40 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v40, v28);
    v32 = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *, __int64, struct IVirtualDesktop **))(*(_QWORD *)a3 + 200LL))(
            a3,
            v42,
            5LL,
            &v40);
    v10 = v32;
    if ( v32 < 0 )
    {
      v33 = 114LL;
LABEL_43:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)v32);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v41);
      CoTaskMemFree(v26);
      goto LABEL_17;
    }
  }
  v12 = 1;
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v41);
  CoTaskMemFree(v26);
  v5 = v49;
LABEL_8:
  v15 = v40;
  v41 = v40;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v41);
  if ( v45 == 1 )
  {
    v34 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 96LL))(v46, &v46);
    v35 = 0LL;
    if ( &v43 != (struct IVirtualDesktop ***)v34 )
    {
      v35 = (struct IVirtualDesktop *)*v34;
      *v34 = 0LL;
    }
    v43 = (struct IVirtualDesktop **)v15;
    v15 = v35;
    v41 = v35;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v43, (volatile int *)&v43);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v46, v36);
  }
  v16 = *(_QWORD *)a3;
  if ( v12 )
  {
    v37 = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *, struct IVirtualDesktop *))(v16 + 144))(
            a3,
            v42,
            v15);
    v10 = v37;
    if ( v37 >= 0 )
    {
LABEL_13:
      v19 = *(void (__fastcall **)(VirtualDesktopTabletModePolicy *, struct IVirtualDesktop *))(*(_QWORD *)v5 + 40LL);
      if ( v19 == VirtualDesktopTabletModePolicy::PersistedStateRestored )
        VirtualDesktopTabletModePolicy::PersistedStateRestored(v5, v40);
      else
        v19(v5, v40);
      v10 = 0;
      goto LABEL_16;
    }
    v38 = (unsigned int)v37;
    v39 = 136LL;
  }
  else
  {
    v17 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *))(v16 + 152);
    if ( v17 == CVirtualDesktopManager::SwitchDesktopForRecoveryInternal )
      v18 = CVirtualDesktopManager::SwitchDesktopForRecoveryInternal(a3, v15);
    else
      v18 = v17(a3, v15);
    v10 = v18;
    if ( v18 >= 0 )
      goto LABEL_13;
    v38 = (unsigned int)v18;
    v39 = 140LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v39,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
    (const char *)v38);
LABEL_16:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v41, v20);
LABEL_17:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v40, v21);
LABEL_18:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v42, v22);
  return v10;
}
