/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  struct KnownGameList::IEnumerateEntries **v2; // r15
  int v3; // ebx
  unsigned int v4; // r13d
  unsigned int i; // r12d
  struct KnownGameList::IEnumerateEntries **v6; // r14
  struct KnownGameList::IEnumerateEntries **v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edi
  int EnumerateEntriesInstance; // eax
  __int64 v12; // rdi
  unsigned int (__fastcall *v13)(__int64, struct KnownGameList::IGameEntry **); // r14
  struct KnownGameList::IGameEntry *v14; // rcx
  const struct std::nothrow_t *v15; // rdx
  int v16; // eax
  unsigned int j; // edi
  int v18; // eax
  unsigned int v19; // r14d
  ULONGLONG TickCount64; // rax
  DWORD v21; // edx
  const struct std::nothrow_t *v22; // rdx
  const struct std::nothrow_t *v23; // rdx
  struct KnownGameList::IGameEntry *v24; // rcx
  __int64 v25; // rcx
  struct KnownGameList::IGameEntry *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  struct KnownGameList::IEnumerateEntries **v32; // rax
  int v33; // eax
  const struct std::nothrow_t *v34; // rdx
  const struct std::nothrow_t *v35; // rdx
  __int64 v36; // [rsp+48h] [rbp-C0h] BYREF
  struct KnownGameList::IGameEntry *v37; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 *v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  int v40; // [rsp+68h] [rbp-A0h] BYREF
  int v41; // [rsp+6Ch] [rbp-9Ch] BYREF
  struct KnownGameList::IEnumerateEntries **v42; // [rsp+70h] [rbp-98h]
  __int128 v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+88h] [rbp-80h]
  struct _GUID v45; // [rsp+98h] [rbp-70h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-50h]
  struct KnownGameList::IEnumerateEntries *v48[128]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v46 = 0LL;
  v47 = 0LL;
  v2 = 0LL;
  v41 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3), &v41);
  if ( v3 < 0 )
  {
    v29 = 776LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), &v46);
  if ( v3 < 0 )
  {
    v29 = 778LL;
    goto LABEL_43;
  }
  v4 = (unsigned int)v47 / HIDWORD(v47);
  for ( i = 0; i < v4; ++i )
  {
    v39 = 0LL;
    v37 = 0LL;
    v6 = v48;
    LODWORD(v38) = 1024;
    v7 = 0LL;
    v42 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           i,
           v48,
           &v38);
    v9 = v8;
    if ( v8 && v8 != -2147024774 )
    {
      if ( v8 >= 0 )
      {
        goto LABEL_65;
      }
      v30 = (unsigned int)v8;
      v31 = 795LL;
      goto LABEL_55;
    }
    if ( v8 == -2147024774 )
    {
      v32 = (struct KnownGameList::IEnumerateEntries **)operator new[](
                                                          (unsigned int)v38,
                                                          (const struct std::nothrow_t *)&std::nothrow);
      v6 = v32;
      v2 = v32;
      v7 = v32;
      v42 = v32;
      if ( !v32 )
      {
        v9 = -2147024882;
        v30 = 2147942414LL;
        v31 = 800LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v31,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)v30);
        goto LABEL_65;
      }
      v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
              *((_QWORD *)this + 3),
              i,
              v32,
              &v38);
      v9 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          803LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v33);
LABEL_64:
        operator delete(v7, v34);
        goto LABEL_65;
      }
    }
    v10 = (unsigned int)v38;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                 (KnownGameList *)&v39,
                                 v6,
                                 (unsigned __int8 *)v10);
    v9 = EnumerateEntriesInstance;
    if ( EnumerateEntriesInstance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        806LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)EnumerateEntriesInstance);
      if ( !v2 )
      {
        goto LABEL_65;
      }
      goto LABEL_64;
    }
    v2 = 0LL;
LABEL_9:
    while ( 2 )
    {
      v12 = v39;
      v13 = *(unsigned int (__fastcall **)(__int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)v39 + 24LL);
      v14 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( !v13(v12, &v37) )
      {
        LOWORD(v36) = 0;
        v16 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, __int64 *))(*(_QWORD *)v37 + 48LL))(
                v37,
                &v36);
        v9 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            812LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v16);
          if ( v7 )
          {
            operator delete(v7, v23);
          }
          v24 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v25 = v39;
          if ( v39 )
          {
            v39 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        else
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= (unsigned __int16)v36 )
            {
              goto LABEL_9;
            }
            v40 = 0;
            v43 = 0LL;
            v44 = 0LL;
            v18 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, __int128 *))(*(_QWORD *)v37 + 64LL))(
                    v37,
                    j,
                    &v40,
                    &v43);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                819LL,
                (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v18);
              if ( v7 )
              {
                operator delete(v7, v35);
              }
              v9 = v19;
              goto LABEL_65;
            }
            if ( (unsigned __int16)v40 == 256 && DWORD2(v43) == 1
              || (unsigned __int16)v40 == 259 && DWORD2(v43) == 1
              || (unsigned __int16)v40 == 260 && DWORD2(v43) == 1 )
            {
              break;
            }
          }
          if ( !*((_QWORD *)this + 12) )
          {
LABEL_26:
            v45 = (struct _GUID)xmmword_1807BDC68;
            IsGameManager::UpdateGameConfigStoreFromKGL(this, v37, &v45, 0, 1, 0LL, 0LL);
            continue;
          }
          TickCount64 = GetTickCount64();
          v21 = 0;
          if ( TickCount64 < *((_QWORD *)this + 13) )
          {
            v21 = *((_DWORD *)this + 26) - TickCount64;
          }
          if ( WaitForSingleObject(*((HANDLE *)this + 12), v21) )
          {
            *((_QWORD *)this + 13) = GetTickCount() + 1000;
            goto LABEL_26;
          }
          if ( v7 )
          {
            operator delete(v7, v22);
          }
          v9 = 0;
LABEL_65:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        }
        return v9;
      }
      break;
    }
    if ( v7 )
    {
      operator delete(v7, v15);
    }
    v27 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
  }
  return 0LL;
}
