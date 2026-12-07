/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        const ITEMIDLIST **a4)
{
  char v7; // si
  LPWSTR *v8; // rbx
  int v9; // edi
  __int64 v11; // rdx
  char v12; // di
  LPITEMIDLIST v13; // rax
  void *v14; // rdx
  struct _ITEMIDLIST_RELATIVE *v15; // rax
  LPWSTR *ppwsz; // [rsp+28h] [rbp-D8h] BYREF
  void **v17; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  void *v21; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE **p_Src; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+68h] [rbp-98h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v7 = 0;
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  v8 = ppwsz;
  if ( !ppwsz )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2577LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)v9;
  }
  v9 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  if ( v9 < 0 )
  {
    v11 = 2580LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  v9 = SHStrDupW(psz, v8);
  if ( v9 < 0 )
  {
    v11 = 2581LL;
    goto LABEL_6;
  }
  Src = 0LL;
  if ( !*a3
    || (p_Src = &Src,
        v23 = 0LL,
        v24 = 1,
        v7 = 1,
        v12 = 0,
        (int)CBackupLocationManager::CreateTombstoneLnk((PCWSTR *)v8, *a4, &v23) < 0) )
  {
    v12 = 1;
  }
  if ( (v7 & 1) != 0 )
  {
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
  }
  if ( v12 )
  {
    v13 = ILClone(*a4);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&Src,
      v13);
    if ( !Src )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2588LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&Src,
        0LL);
LABEL_7:
      if ( v8 )
      {
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
      }
      return (unsigned int)v9;
    }
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  p_Src = (struct _ITEMIDLIST_RELATIVE **)0xBEEF002C00000010LL;
  v23 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
  v21 = 0LL;
  v17 = &v21;
  v18 = 0LL;
  v19 = 1;
  v9 = ILCloneWithHiddenID((const ITEMIDLIST *)Src, (const struct _HIDDENITEMID *)&p_Src, &v18);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2596LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v21,
      0LL);
    goto LABEL_19;
  }
  v14 = v21;
  v21 = 0LL;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&Src,
    v14);
  ILFree((LPITEMIDLIST)*a4);
  v15 = Src;
  Src = 0LL;
  *a4 = (const ITEMIDLIST *)v15;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v21, 0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&Src,
    0LL);
  if ( v8 )
  {
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
  }
  return 0LL;
}
