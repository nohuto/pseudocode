/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18026A154
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180080F88 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802508B8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804C370C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804C3E5C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v12; // edx
  char v13; // di
  LPITEMIDLIST v14; // rax
  void *v15; // rdx
  struct _ITEMIDLIST_RELATIVE *v16; // rax
  unsigned int v17; // edx
  LPWSTR *ppwsz; // [rsp+28h] [rbp-D8h] BYREF
  void **v19; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  void *v23; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE **p_Src; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+68h] [rbp-98h]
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
      (void *)0xA11,
      (int)"shell\\shell32\\pinnedlist.cpp",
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
      (void *)v11,
      (int)"shell\\shell32\\pinnedlist.cpp",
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
        v25 = 0LL,
        v26 = 1,
        v7 = 1,
        v13 = 0,
        (int)CBackupLocationManager::CreateTombstoneLnk((CBackupLocationManager *)v8, *a4, &v25) < 0) )
  {
    v13 = 1;
  }
  if ( (v7 & 1) != 0 )
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
  if ( v13 )
  {
    v14 = ILClone(*a4);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&Src,
      v14);
    if ( !Src )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1C,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&Src,
        0LL);
LABEL_7:
      if ( v8 )
        CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v8, v12);
      return (unsigned int)v9;
    }
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  p_Src = (struct _ITEMIDLIST_RELATIVE **)0xBEEF002C00000010LL;
  v25 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
  v23 = 0LL;
  v19 = &v23;
  v20 = 0LL;
  v21 = 1;
  v9 = ILCloneWithHiddenID((const ITEMIDLIST *)Src, (const struct _HIDDENITEMID *)&p_Src, &v20);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v19);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA24,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v23,
      0LL);
    goto LABEL_19;
  }
  v15 = v23;
  v23 = 0LL;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&Src,
    v15);
  ILFree((LPITEMIDLIST)*a4);
  v16 = Src;
  Src = 0LL;
  *a4 = (const ITEMIDLIST *)v16;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v23, 0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&Src,
    0LL);
  if ( v8 )
    CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v8, v17);
  return 0LL;
}
