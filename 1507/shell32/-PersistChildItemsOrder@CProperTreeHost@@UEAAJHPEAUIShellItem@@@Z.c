/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803E5820
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18009B9FC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x1803E4030 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x1803E5DEC (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x180580358 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  struct FileExplorerTelemetry *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  bool v14; // bl
  CAutoDestItemsList *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  struct IObjectCollection *v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v21,
    *((_QWORD *)v6 + 1),
    (__int64)"PersistFrequentOrdering");
  v21[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v21);
  v7 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 1399LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v9);
    goto LABEL_21;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
         *((_QWORD *)this + 21),
         a3,
         0x10000000LL,
         v20) )
  {
    v8 = -2147418113;
    v10 = 1403LL;
    v9 = 2147549183LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
  v11 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
          *((_QWORD *)this + 8),
          a3,
          5LL,
          &v17);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v18);
    v12 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v18);
    v8 = v12;
    if ( v12 >= 0 )
    {
      do
      {
        v12 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v18->lpVtbl->AddObject)(v18, v17);
        v8 = v12;
        if ( v12 < 0 )
        {
          v13 = 1417LL;
          goto LABEL_18;
        }
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
        v14 = (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
                *((_QWORD *)this + 8),
                v17,
                0LL,
                &v19) >= 0;
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v17, &v19);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
      }
      while ( v14 );
      v12 = CAutoDestItemsList::PersistItemsInOrder(v15, v18);
      v8 = v12;
      if ( v12 < 0 )
      {
        v13 = 1428LL;
        goto LABEL_18;
      }
      if ( a2 )
        SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v21, 0);
      v8 = 0;
    }
    else
    {
      v13 = 1410LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x57F,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
LABEL_21:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v21);
  return v8;
}
