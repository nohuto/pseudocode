/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804C62F0
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z @ 0x18042E120 (-PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180058AAC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D19A0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801E1D4C (--1CPinList@@QEAA@XZ.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801F3600 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18021B5C4 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180226568 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180269F4C (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804C370C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804C3E5C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C40C8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804C6658 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804C7B54 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804C7BFC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804C811C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, unsigned __int16 *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rdi
  HRESULT v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v17)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, void **); // rbx
  int v18; // eax
  __int64 v19; // rdx
  LPWSTR *ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+38h] [rbp-C8h] BYREF
  HDSA hdsa[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _QWORD v27[42]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR Filename[264]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+528h]

  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v27);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x701,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_33;
  }
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  v8 = ppwsz;
  if ( !ppwsz )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x704,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_33;
  }
  v9 = SHStrDupW(psz, ppwsz);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x705,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  v22 = 0LL;
  v10 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v8, a2, a3, &v22);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 1800LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
LABEL_7:
    if ( v8 )
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
    goto LABEL_33;
  }
  v10 = SetPinSourceForPinnedItem((ITEMIDLIST *)v22, (ITEMIDLIST **)&v22, 0);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 1801LL;
    goto LABEL_11;
  }
  v10 = CacheAppIDInIDList(v22, &v22);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 1802LL;
    goto LABEL_11;
  }
  *(_OWORD *)hdsa = 0LL;
  v12 = CPinList::Load(hdsa, (CPinnedList *)((char *)this - 16));
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = (unsigned int)v12;
    v14 = 1805LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v13);
LABEL_20:
    CPinList::~CPinList((CPinList *)hdsa);
    goto LABEL_12;
  }
  appended = CPinList::AppendPidl(hdsa, (CPinnedList *)((char *)this - 16), (const ITEMIDLIST *)v22);
  if ( appended < 0 )
  {
    v7 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1807LL;
    goto LABEL_19;
  }
  ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
  PINENTRY::UpdateShellLink(ItemPtr);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v17 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, void **))(*(_QWORD *)this + 88LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
  v25 = -1LL;
  v26 = -1LL;
  v18 = v17(this, v22, &v24);
  v7 = v18;
  if ( v18 < 0 )
  {
    v19 = 1815LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
    goto LABEL_20;
  }
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v27, v24, Filename);
  v18 = CPinList::Save(hdsa, (ITEMIDLIST *)((char *)this - 16));
  v7 = v18;
  if ( v18 < 0 )
  {
    v19 = 1822LL;
    goto LABEL_25;
  }
  CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v22, 0);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v27, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
  CPinList::~CPinList((CPinList *)hdsa);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
  if ( v8 )
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
  v7 = 0;
LABEL_33:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v27);
  return v7;
}
