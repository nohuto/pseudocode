/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, unsigned __int16 *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rdi
  HRESULT v9; // eax
  int BackupLnk; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v17)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, WCHAR **); // rbx
  int v18; // eax
  __int64 v19; // rdx
  LPWSTR *ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+38h] [rbp-C8h] BYREF
  HDSA hdsa[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v24; // [rsp+50h] [rbp-B0h] BYREF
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
      1793LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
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
      1796LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_33;
  }
  v9 = SHStrDupW(psz, ppwsz);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1797LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  v22 = 0LL;
  BackupLnk = CBackupLocationManager::CreateBackupLnk((PCWSTR *)v8, a2, a3, (LPITEMIDLIST *)&v22);
  v7 = BackupLnk;
  if ( BackupLnk < 0 )
  {
    v11 = 1800LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)BackupLnk);
LABEL_12:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
LABEL_7:
    if ( v8 )
    {
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
    }
    goto LABEL_33;
  }
  BackupLnk = SetPinSourceForPinnedItem((ITEMIDLIST *)v22, (ITEMIDLIST **)&v22, 0);
  v7 = BackupLnk;
  if ( BackupLnk < 0 )
  {
    v11 = 1801LL;
    goto LABEL_11;
  }
  BackupLnk = CacheAppIDInIDList(v22, &v22);
  v7 = BackupLnk;
  if ( BackupLnk < 0 )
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
    wil::details::in1diag3::Return_Hr(retaddr, v14, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v13);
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
  v17 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, WCHAR **))(*(_QWORD *)this + 88LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v24);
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
      v19,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v24);
    goto LABEL_20;
  }
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    TaskbarPinningTelemetry::PinningActivity::PinnedListAdded((__int64)v27, v24, Filename);
  }
  v18 = CPinList::Save(hdsa, (ITEMIDLIST *)((char *)this - 16));
  v7 = v18;
  if ( v18 < 0 )
  {
    v19 = 1822LL;
    goto LABEL_25;
  }
  CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v22, 0);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v27, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v24);
  CPinList::~CPinList((CPinList *)hdsa);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
  if ( v8 )
  {
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
  }
  v7 = 0;
LABEL_33:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v27);
  return v7;
}
