/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180038E14 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18003E860 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18003F3B0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F8B0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z @ 0x1800BD1B4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1800BDCC4 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?GetCommonHeader@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderCommon@KnownGameList@@@Z @ 0x1800BDE60 (-GetCommonHeader@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderCommon@KnownGameList@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  __int64 (__fastcall *v2)(CQueryKnownGameList *, unsigned int *); // rdi
  int ContentRevision; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(CQueryKnownGameList *__hidden, struct KnownGameList::CookedKGLHeaderCommon *); // rdi
  int CommonHeader; // eax
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // rbx
  __int64 (__fastcall *v12)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // r14
  int v13; // eax
  unsigned int v14; // r9d
  int v15; // esi
  bool v16; // al
  __int64 (__fastcall *v17)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // r14
  int RawEntriesByTOCIdx; // eax
  int EnumerateEntriesInstance; // eax
  volatile int *v20; // rdx
  __int64 v21; // r8
  CEnumerateEntries *v22; // r15
  struct KnownGameList::IGameEntry *v23; // rdi
  __int64 v24; // r9
  unsigned int (__fastcall *v25)(char *, volatile int *); // rsi
  void **(__fastcall *v26)(void **, char); // rsi
  __int64 (__fastcall *v27)(CEnumerateEntries *, struct KnownGameList::IGameEntry **); // rdi
  __int64 (__fastcall *v29)(CGameEntry *__hidden, unsigned __int16 *); // rsi
  unsigned int v30; // r14d
  __int64 (__fastcall *v31)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *); // rsi
  unsigned int v32; // eax
  struct KnownGameList::IGameEntry *v33; // rdi
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  unsigned __int16 v36; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  struct KnownGameList::IGameEntry *v38; // [rsp+40h] [rbp-C8h] BYREF
  char v39; // [rsp+48h] [rbp-C0h]
  char v40; // [rsp+49h] [rbp-BFh]
  unsigned int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  char v42; // [rsp+50h] [rbp-B8h]
  char v43; // [rsp+51h] [rbp-B7h]
  CEnumerateEntries *v44; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A8h]
  unsigned int v46; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  __int64 v49; // [rsp+78h] [rbp-90h]
  unsigned __int8 *v50; // [rsp+80h] [rbp-88h]
  struct _GUID v51; // [rsp+88h] [rbp-80h] BYREF
  __int64 v52; // [rsp+98h] [rbp-70h]
  _BYTE v53[16]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp-58h]
  unsigned int v55; // [rsp+B4h] [rbp-54h]
  unsigned __int8 v56[1024]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v52 = -2LL;
  v2 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int *))(**((_QWORD **)this + 3) + 72LL);
  if ( v2 == CQueryKnownGameList::GetContentRevision )
    ContentRevision = CQueryKnownGameList::GetContentRevision(*((CQueryKnownGameList **)this + 3), &v46);
  else
    ContentRevision = v2(*((CQueryKnownGameList **)this + 3), &v46);
  v4 = ContentRevision;
  if ( ContentRevision < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x169,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ContentRevision);
    return v4;
  }
  v6 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, struct KnownGameList::CookedKGLHeaderCommon *))(**((_QWORD **)this + 3) + 64LL);
  if ( v6 == CQueryKnownGameList::GetCommonHeader )
    CommonHeader = CQueryKnownGameList::GetCommonHeader(
                     *((CQueryKnownGameList **)this + 3),
                     (struct KnownGameList::CookedKGLHeaderCommon *)v53);
  else
    CommonHeader = v6(*((CQueryKnownGameList **)this + 3), (struct KnownGameList::CookedKGLHeaderCommon *)v53);
  v8 = CommonHeader;
  if ( CommonHeader < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x16B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)CommonHeader);
    return v8;
  }
  v45 = v54 / v55;
  v9 = 0;
  if ( !(v54 / v55) )
    return 0LL;
  while ( 1 )
  {
    v44 = 0LL;
    v38 = 0LL;
    v10 = v56;
    v37 = 1024;
    v11 = 0LL;
    v50 = 0LL;
    v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *))(**((_QWORD **)this + 3) + 88LL);
    v13 = v12 == CQueryKnownGameList::GetRawEntriesByTOCIdx
        ? CQueryKnownGameList::GetRawEntriesByTOCIdx(*((CQueryKnownGameList **)this + 3), v9, v56, &v37)
        : v12(*((CQueryKnownGameList **)this + 3), v9, v56, &v37);
    v15 = v13;
    v16 = !v13 || v13 == -2147024774;
    v43 = 0;
    v39 = 0;
    if ( !v16 )
      break;
    if ( v15 == -2147024774 )
    {
      v10 = (unsigned __int8 *)operator new[](v37, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v10 )
      {
        v15 = -2147024882;
        v34 = 385LL;
        goto LABEL_74;
      }
      operator delete[](0LL);
      v11 = v10;
      v50 = v10;
      v17 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *))(**((_QWORD **)this + 3) + 88LL);
      if ( v17 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
        RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(
                               *((CQueryKnownGameList **)this + 3),
                               v9,
                               v10,
                               &v37);
      else
        RawEntriesByTOCIdx = v17(*((CQueryKnownGameList **)this + 3), v9, v10, &v37);
      v15 = RawEntriesByTOCIdx;
      if ( RawEntriesByTOCIdx < 0 )
      {
        v34 = 388LL;
        goto LABEL_74;
      }
    }
    EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                 (KnownGameList *)&v44,
                                 (struct KnownGameList::IEnumerateEntries **)v10,
                                 (unsigned __int8 *)v37,
                                 v14);
    v15 = EnumerateEntriesInstance;
    if ( EnumerateEntriesInstance < 0 )
    {
      v35 = (unsigned int)EnumerateEntriesInstance;
      v34 = 391LL;
      goto LABEL_75;
    }
    v22 = v44;
    v23 = v38;
    v24 = 0LL;
    while ( 1 )
    {
LABEL_28:
      if ( v23 )
      {
        v38 = 0LL;
        v25 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v23 + 16LL);
        if ( v25 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (struct KnownGameList::IGameEntry *)((char *)v23 + 12),
                  v20) )
          {
            v26 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)v23 + 88LL);
            if ( v26 == CGameEntry::`vector deleting destructor' )
            {
              *(_QWORD *)v23 = &CGameEntry::`vftable';
              operator delete[](*((void **)v23 + 9));
              operator delete[](*((void **)v23 + 8));
              operator delete[](*((void **)v23 + 7));
              *((_DWORD *)v23 + 3) = -1073741823;
              operator delete(v23);
            }
            else
            {
              v26((void **)v23, 1);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          ((void (__fastcall *)(struct KnownGameList::IGameEntry *, volatile int *, __int64, _QWORD))v25)(
            v23,
            v20,
            v21,
            0LL);
        }
      }
      v27 = *(__int64 (__fastcall **)(CEnumerateEntries *, struct KnownGameList::IGameEntry **))(*(_QWORD *)v22 + 24LL);
      if ( v27 == CEnumerateEntries::GetNextEntry
         ? CEnumerateEntries::GetNextEntry(v22, &v38)
         : ((unsigned int (__fastcall *)(CEnumerateEntries *, struct KnownGameList::IGameEntry **, __int64, __int64))v27)(
             v22,
             &v38,
             v21,
             v24) )
      {
        break;
      }
      v23 = v38;
      v29 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_QWORD *)v38 + 48LL);
      if ( v29 == CGameEntry::GetAttributeCount )
      {
        v36 = *((_WORD *)v38 + 26);
        v24 = 0LL;
        v15 = 0;
      }
      else
      {
        v15 = v29(v38, &v36);
        v23 = v38;
        v24 = 0LL;
      }
      if ( v15 < 0 )
      {
        v34 = 397LL;
        goto LABEL_74;
      }
      v30 = 0;
      if ( v36 )
      {
        while ( 1 )
        {
          v31 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *))(*(_QWORD *)v23 + 64LL);
          if ( v31 != CGameEntry::GetAttribute )
            break;
          v32 = *((unsigned __int16 *)v23 + 26);
          v42 = 0;
          v40 = 0;
          if ( v30 >= v32 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x42F,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v15 = -2147483637;
LABEL_54:
            v20 = (volatile int *)v41;
            v23 = v38;
            goto LABEL_55;
          }
          v21 = 2LL * v30;
          v41 = *(_DWORD *)(*((_QWORD *)v23 + 8) + 16LL * v30);
          v20 = (volatile int *)v41;
          if ( (v41 & 0x10000000) != 0 )
          {
            LODWORD(v47) = 0;
            LODWORD(v48) = HIWORD(v41) & 0xFFF;
          }
          else
          {
            LODWORD(v47) = 1;
            v48 = *(_QWORD *)(*((_QWORD *)v23 + 8) + 16LL * v30 + 8);
            LODWORD(v49) = *(_DWORD *)(*((_QWORD *)v23 + 8) + 16LL * v30 + 4);
          }
          v15 = 0;
LABEL_55:
          if ( v15 < 0 )
          {
            v34 = 404LL;
            goto LABEL_74;
          }
          if ( (_WORD)v20 == 256 && (_DWORD)v48 == 1 )
          {
            v51 = (struct _GUID)xmmword_1805E8400;
            IsGameManager::UpdateGameConfigStoreFromKGL(this, v23, &v51, 0, 1);
            v23 = v38;
          }
          ++v30;
          v24 = 0LL;
          if ( v30 >= v36 )
            goto LABEL_28;
        }
        v15 = v31(v23, v30, &v41, (struct KnownGameList::AttributeValue *)&v47);
        goto LABEL_54;
      }
    }
    operator delete[](v11);
    v33 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v22 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( ++v9 >= v45 )
      return 0LL;
  }
  if ( v15 >= 0 )
    goto LABEL_76;
  v34 = 380LL;
LABEL_74:
  v35 = (unsigned int)v15;
LABEL_75:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v34,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v35);
LABEL_76:
  operator delete[](v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  return (unsigned int)v15;
}
