/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST@@PEFBU_HIDDENITEMID@@PEAPEFAU1@@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        LPCITEMIDLIST *a4)
{
  char v7; // si
  unsigned int v8; // edi
  HRESULT v9; // eax
  __int64 v10; // rdx
  char v11; // di
  LPITEMIDLIST v12; // rax
  void *v13; // rdx
  struct _ITEMIDLIST *v14; // rax
  LPWSTR *ppwsz; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h]
  void **v18; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST *v19; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  struct _ITEMIDLIST *Src; // [rsp+48h] [rbp-B8h] BYREF
  void *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST **p_Src; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST *v24; // [rsp+60h] [rbp-A0h] BYREF
  char v25; // [rsp+68h] [rbp-98h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v7 = 0;
  v17 = 0;
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( ppwsz )
  {
    v9 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 104LL))(a2, psz, 260LL);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = SHStrDupW(psz, ppwsz);
      v8 = v9;
      if ( v9 >= 0 )
      {
        Src = 0LL;
        if ( !*a3
          || (p_Src = &Src,
              v24 = 0LL,
              v25 = 1,
              v7 = 1,
              v17 = 1,
              v11 = 0,
              (int)CBackupLocationManager::CreateTombstoneLnk((PCWSTR *)ppwsz, *a4, &v24) < 0) )
        {
          v11 = 1;
        }
        if ( (v7 & 1) != 0 )
        {
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
        }
        if ( !v11
          || (v12 = ILClone(*a4),
              wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&Src,
                v12),
              Src) )
        {
          SystemTimeAsFileTime = 0LL;
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          p_Src = (struct _ITEMIDLIST **)0xBEEF002C00000010LL;
          v24 = (struct _ITEMIDLIST *)SystemTimeAsFileTime;
          v22 = 0LL;
          v18 = &v22;
          v19 = 0LL;
          v20 = 1;
          v8 = ILCloneWithHiddenID(Src, (const struct _HIDDENITEMID *)&p_Src, &v19);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v18);
          if ( (v8 & 0x80000000) == 0 )
          {
            v13 = v22;
            v22 = 0LL;
            wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&Src,
              v13);
            ILFree((LPITEMIDLIST)*a4);
            v14 = Src;
            Src = 0LL;
            *a4 = v14;
            wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              &v22,
              0LL);
            wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&Src,
              0LL);
            v8 = 0;
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3112LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)v8);
          wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v22,
            0LL);
        }
        else
        {
          v8 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3104LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)0x8007000ELL);
        }
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&Src,
          0LL);
LABEL_20:
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)ppwsz);
        return v8;
      }
      v10 = 3096LL;
    }
    else
    {
      v10 = 3095LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_20;
  }
  v8 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3092LL,
    (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
    (const char *)0x8007000ELL);
  return v8;
}
