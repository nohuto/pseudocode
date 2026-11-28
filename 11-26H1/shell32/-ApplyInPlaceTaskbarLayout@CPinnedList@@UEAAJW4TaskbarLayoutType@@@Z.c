/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1802A82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18019546C (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801E1D4C (--1CPinList@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x18021AA48 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1802A86A8 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802A86D4 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804C3748 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(__int64 a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  __int64 v9; // r13
  int PinSourceForPinnedItem; // eax
  int v11; // eax
  const ITEMIDLIST **PidlOrAppID; // r14
  LPCITEMIDLIST *v13; // rbx
  LPCITEMIDLIST *v14; // r15
  const ITEMIDLIST *v15; // rdi
  const ITEMIDLIST **v16; // rax
  int v17; // eax
  ITEMIDLIST **v18; // rbx
  ITEMIDLIST **v19; // r14
  ITEMIDLIST *v20; // rdi
  int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity((__int64)v32, a2);
  v24 = 0;
  v25 = 0;
  pv = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, (__int64 *)&pv, &v24, &v25);
  v5 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x778,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_6:
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v28 = 0LL;
    v30 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
    return v5;
  }
  if ( v24 )
  {
    v26 = 0LL;
    pidl1 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v7 = v6(a1, &v26);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77D,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_6;
    }
    v9 = a1 + 8;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v26 + 24LL))(
               v26,
               1LL,
               &pidl1) )
    {
      v22 = 0;
      PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl1, (enum TaskbarPinningSource *)&v22);
      if ( PinSourceForPinnedItem >= 0 )
      {
        if ( v22 )
        {
          v31 = 0LL;
          if ( v25 || v22 != 1 )
          {
            v11 = CPinList::Load((HDSA *)&v31, (struct CPinnedList *)(a1 - 16));
            if ( v11 >= 0 )
            {
              PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v31, pidl1, 0, 0LL);
              v13 = (LPCITEMIDLIST *)pv;
              v14 = (LPCITEMIDLIST *)((char *)pv + 8 * v28);
              while ( v13 != v14 )
              {
                v15 = *v13;
                if ( ILIsEqual(pidl1, *v13) )
                  goto LABEL_26;
                v16 = CPinList::FindPidlOrAppID((HDSA *)&v31, v15, 0, 0LL);
                if ( PidlOrAppID )
                {
                  if ( PidlOrAppID == v16 )
                    goto LABEL_26;
                }
                ++v13;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x78D,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v11);
            }
            v17 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)v9 + 128LL))(
                    a1 + 8,
                    pidl1,
                    0LL,
                    12LL);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7AB,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v17);
          }
LABEL_26:
          CPinList::~CPinList((CPinList *)&v31);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x783,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)PinSourceForPinnedItem);
      }
      ILFree((LPITEMIDLIST)pidl1);
    }
    v18 = (ITEMIDLIST **)pv;
    v19 = (ITEMIDLIST **)((char *)pv + 8 * v28);
    if ( 8 * v28 )
    {
      do
      {
        v20 = *v18;
        if ( (*(unsigned int (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)a1 + 72LL))(a1, *v18) == 1 )
        {
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, ITEMIDLIST *, __int64))(*(_QWORD *)v9 + 128LL))(
                  a1 + 8,
                  0LL,
                  v20,
                  12LL);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7B6,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v21);
        }
        ILFree(v20);
        ++v18;
      }
      while ( v18 != v19 );
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v28 = 0LL;
    v30 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
    return 0LL;
  }
  else
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v28 = 0LL;
    v30 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
    return 2147947423LL;
  }
}
