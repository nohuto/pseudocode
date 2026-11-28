/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F410 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F450 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18003E860 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F8B0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U?$default_delete@$$BY0A@USecondaryKeyAttribData@CGameEntry@@@std@@@std@@QEAAXPEAUSecondaryKeyAttribData@CGameEntry@@@Z @ 0x180063B44 (-reset@-$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U-$default_delete@$$BY0A@USeconda.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18020074C (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180200AF4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180201320 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@CQueryKnownGameList@@AEAAJPEBGK0PEAPEBG@Z @ 0x180201D2C (-StrStrInsensitive@CQueryKnownGameList@@AEAAJPEBGK0PEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        wchar_t *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  CQueryKnownGameList *v4; // r10
  void *v5; // r15
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // rsi
  unsigned __int16 *v8; // r14
  __int64 v9; // rax
  __int128 *v10; // r13
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  __int64 (__fastcall *v14)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // r12
  unsigned int v15; // r12d
  __int64 (__fastcall *v16)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // rbx
  int RawEntriesByTOCIdx; // eax
  CQueryKnownGameList *v18; // r13
  int v19; // ebx
  bool v20; // al
  __int64 v21; // rdx
  void *v22; // rax
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  CEnumerateEntries *v26; // rax
  CEnumerateEntries *v27; // rbx
  CEnumerateEntries *v28; // r13
  volatile int *v29; // rdx
  __int64 (__fastcall *v30)(CEnumerateEntries *); // rbx
  _DWORD *v31; // rcx
  void *(__fastcall *v32)(CEnumerateEntries *__hidden, unsigned int); // rbx
  struct KnownGameList::IGameEntry *v33; // r12
  __int64 (__fastcall *v34)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **); // rbx
  int NextEntry; // eax
  __int64 (__fastcall *v36)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *); // r12
  int v37; // ebx
  unsigned __int8 *v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // r13d
  __int64 v41; // r8
  __int64 v42; // rbx
  int v43; // r12d
  int v44; // eax
  int v45; // eax
  unsigned int v46; // r13d
  bool i; // cf
  int v48; // eax
  CQueryKnownGameList *v49; // rcx
  int ProcessArgsByPID; // eax
  const unsigned __int16 *v51; // r9
  int ProcessWorkingDirectoryByPID; // eax
  int ProcessParentDirectoryByPID; // eax
  int v54; // eax
  int v55; // eax
  struct KnownGameList::IGameEntry *v56; // rax
  struct KnownGameList::IGameEntry **v57; // rbx
  struct KnownGameList::IGameEntry *v58; // rsi
  int v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+20h] [rbp-E0h]
  int v62; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v63; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v64[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct KnownGameList::IGameEntry *v65; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v66; // [rsp+48h] [rbp-B8h]
  CQueryKnownGameList *v67; // [rsp+50h] [rbp-B0h]
  char v68; // [rsp+58h] [rbp-A8h]
  char v69; // [rsp+59h] [rbp-A7h]
  unsigned __int8 *v70; // [rsp+60h] [rbp-A0h]
  char v71; // [rsp+68h] [rbp-98h]
  char v72; // [rsp+69h] [rbp-97h]
  unsigned __int16 *v73; // [rsp+70h] [rbp-90h] BYREF
  int v74; // [rsp+78h] [rbp-88h]
  struct KnownGameList::IGameEntry *v75; // [rsp+80h] [rbp-80h] BYREF
  int v76; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *String2; // [rsp+90h] [rbp-70h]
  int v78[2]; // [rsp+98h] [rbp-68h] BYREF
  int v79; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v80; // [rsp+A4h] [rbp-5Ch] BYREF
  CEnumerateEntries *v81; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v82; // [rsp+B0h] [rbp-50h] BYREF
  struct KnownGameList::IGameEntry **v83; // [rsp+B8h] [rbp-48h]
  CEnumerateEntries *v84; // [rsp+C0h] [rbp-40h] BYREF
  CEnumerateEntries *v85; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v86; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v87; // [rsp+D8h] [rbp-28h] BYREF
  void *v88; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v90; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v91; // [rsp+F8h] [rbp-8h] BYREF
  CEnumerateEntries *v92; // [rsp+100h] [rbp+0h]
  _QWORD v93[3]; // [rsp+108h] [rbp+8h] BYREF
  wchar_t String1[8]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v95; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int8 v96[4096]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1198h] [rbp+1098h]

  v93[1] = -2LL;
  v83 = a4;
  v66 = a3;
  String2 = a2;
  v4 = this;
  v67 = this;
  v70 = v96;
  v5 = 0LL;
  v88 = 0LL;
  v64[0] = 4096;
  v81 = 0LL;
  v85 = 0LL;
  v65 = 0LL;
  v6 = 0LL;
  v86 = 0LL;
  v7 = 0LL;
  v91 = 0LL;
  v8 = 0LL;
  v82 = 0LL;
  *a4 = 0LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v89 = v9;
  v10 = 0LL;
  if ( !a2 )
  {
    v11 = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x310,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v60);
LABEL_117:
    v21 = 402LL;
    goto LABEL_118;
  }
  v12 = 0;
  v13 = *((_DWORD *)this + 28);
  if ( !v13 )
  {
LABEL_116:
    v11 = -2147024894;
    goto LABEL_117;
  }
  while ( 1 )
  {
    v14 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)v4 + 80LL);
    if ( v14 == CQueryKnownGameList::GetTOCByIndex )
    {
      v72 = 0;
      v69 = 0;
      if ( v12 < v13 )
      {
        *(_OWORD *)String1 = *(_OWORD *)(v12 * *((_DWORD *)v4 + 13) + *((_QWORD *)v4 + 7));
        v11 = 0;
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x158,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v60);
      v11 = -2147483637;
    }
    else
    {
      v11 = v14(v67, v12, (struct KnownGameList::CookedKGLTableOfContents *)String1);
    }
    a2 = String2;
LABEL_12:
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x316,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v11,
        v60);
      goto LABEL_117;
    }
    if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
      break;
    v95 = *(_OWORD *)String1;
    v10 = &v95;
    ++v12;
    v4 = v67;
    v13 = *((_DWORD *)v67 + 28);
    a2 = String2;
    if ( v12 >= v13 )
      goto LABEL_19;
  }
  if ( !v10 )
    goto LABEL_116;
  v4 = v67;
LABEL_19:
  v15 = v12 - 1;
  v74 = v12 - 1;
  v16 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)v4 + 88LL);
  if ( v16 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
  {
    RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(v4, v15, v96, v64);
    v18 = v67;
  }
  else
  {
    v18 = v67;
    RawEntriesByTOCIdx = v16(v67, v15, v96, v64);
  }
  v19 = RawEntriesByTOCIdx;
  v62 = RawEntriesByTOCIdx;
  v20 = !RawEntriesByTOCIdx || RawEntriesByTOCIdx == -2147024774;
  v68 = 0;
  v71 = 0;
  if ( v20 )
  {
    if ( v19 == -2147024774 )
    {
      v22 = operator new[](v64[0], (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(&v88, v22);
      v5 = v88;
      if ( !v88 )
      {
        v11 = -2147024882;
        v21 = 410LL;
LABEL_118:
        v24 = v11;
        goto LABEL_119;
      }
      v70 = (unsigned __int8 *)v88;
      v23 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, void *, unsigned int *))(*(_QWORD *)v18 + 88LL))(
              v18,
              v15,
              v88,
              v64);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = (unsigned int)v23;
        v21 = 414LL;
LABEL_119:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v24,
          v60);
        goto LABEL_120;
      }
    }
    v62 = v64[0];
    if ( !v70 )
    {
      v11 = -2147467261;
      v25 = 1279LL;
LABEL_38:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v25,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v11,
        v60);
      v21 = 417LL;
      goto LABEL_118;
    }
    v92 = 0LL;
    v26 = (CEnumerateEntries *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v27 = v26;
    v84 = v26;
    if ( !v26 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v84);
      v11 = -2147024882;
      v25 = 1281LL;
      goto LABEL_38;
    }
    *(_QWORD *)v26 = &IMiracastDeviceChallengeListener::`vftable';
    *((_DWORD *)v26 + 3) = 1;
    *(_QWORD *)v26 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v27 = &CEnumerateEntries::`vftable';
    v28 = v27;
    v81 = v27;
    v84 = 0LL;
    *((_QWORD *)v27 + 2) = v70;
    *((_DWORD *)v27 + 6) = v62;
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v27 + 8LL))(v27);
    v92 = v27;
    v30 = *(__int64 (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v27 + 16LL);
    if ( v30 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CEnumerateEntries *)((char *)v28 + 12), v29) )
      {
        v32 = *(void *(__fastcall **)(CEnumerateEntries *__hidden, unsigned int))(*(_QWORD *)v28 + 32LL);
        if ( v32 == CEnumerateEntries::`vector deleting destructor' )
        {
          *(_QWORD *)v28 = &CEnumerateEntries::`vftable';
          *v31 = -1073741823;
          operator delete(v28);
        }
        else
        {
          v32(v28, 1u);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      v30(v28);
    }
    v85 = v28;
    while ( 1 )
    {
LABEL_50:
      v33 = v65;
      if ( v65 )
      {
        v65 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v33 + 16LL))(v33);
      }
      v34 = *(__int64 (__fastcall **)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **))(*(_QWORD *)v81 + 24LL);
      if ( v34 == CEnumerateEntries::GetNextEntry )
        NextEntry = CEnumerateEntries::GetNextEntry(v81, &v65);
      else
        NextEntry = v34(v81, &v65);
      if ( NextEntry )
      {
        if ( NextEntry != 1 )
        {
          v57 = v83;
          goto LABEL_113;
        }
        goto LABEL_108;
      }
      *(_QWORD *)v78 = 0LL;
      v36 = *(__int64 (__fastcall **)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *))(*(_QWORD *)v65 + 24LL);
      if ( v36 != CGameEntry::GetIdentifier )
        break;
      if ( !*((_QWORD *)v65 + 5) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3F5,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x80004003LL,
          v60);
        v37 = -2147467261;
LABEL_61:
        v38 = *(unsigned __int8 **)v78;
        goto LABEL_62;
      }
      v76 = *((unsigned __int16 *)v65 + 24) >> 1;
      v38 = (unsigned __int8 *)*((_QWORD *)v65 + 5);
      *(_QWORD *)v78 = v38;
      v37 = 0;
LABEL_62:
      v70 = v38;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1A9,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v37,
          v60);
        goto LABEL_121;
      }
      v39 = v76;
      v74 = v76;
      v40 = 0;
      if ( !v38 )
      {
        v37 = -2147467261;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x33E,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x80004003LL,
          v60);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1AB,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x80004003LL,
          v61);
        goto LABEL_121;
      }
      while ( 1 )
      {
        v41 = v89;
        if ( v40 >= v39 || v40 >= (unsigned int)v89 )
          break;
        v42 = v40;
        v43 = towlower(*(_WORD *)&v38[v42 * 2]);
        ++v40;
        v44 = v43 - towlower(String2[v42]);
        v39 = v74;
        v38 = v70;
        if ( v44 )
          goto LABEL_71;
      }
      if ( v40 == v39 )
        v44 = v40 != v89;
      else
        v44 = -1;
LABEL_71:
      if ( v44 > 0 )
        goto LABEL_108;
      if ( !v44 )
      {
        v45 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *, __int64))(*(_QWORD *)v65 + 40LL))(
                v65,
                &v63,
                v41);
        v37 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B7,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)v45,
            v60);
          goto LABEL_121;
        }
        if ( !v63 || v66 )
        {
          v46 = 0;
          for ( i = v63 != 0; i; i = v46 < v63 )
          {
            v90 = 0LL;
            v73 = 0LL;
            v48 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, unsigned __int16 **))(*(_QWORD *)v65 + 56LL))(
                    v65,
                    v46,
                    &v79,
                    &v90);
            v37 = v48;
            if ( v48 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1CD,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v48,
                (int)&v80);
              goto LABEL_121;
            }
            if ( v79 )
            {
              if ( v79 == 1 )
              {
                if ( !v7 )
                {
                  ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                   v67,
                                                   v66,
                                                   (const unsigned __int16 **)&v73);
                  v37 = ProcessWorkingDirectoryByPID;
                  if ( ProcessWorkingDirectoryByPID < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x1DC,
                      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)ProcessWorkingDirectoryByPID,
                      (int)&v80);
                    goto LABEL_121;
                  }
                  std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(&v91, v73);
                  v7 = v91;
                }
                v51 = v7;
              }
              else
              {
                if ( v79 != 2 )
                {
                  v37 = -2147418113;
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1EC,
                    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)0x8000FFFFLL,
                    (int)&v80);
                  goto LABEL_121;
                }
                if ( !v8 )
                {
                  ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                  v67,
                                                  v66,
                                                  (const unsigned __int16 **)&v73);
                  v37 = ProcessParentDirectoryByPID;
                  if ( ProcessParentDirectoryByPID < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x1E5,
                      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)ProcessParentDirectoryByPID,
                      (int)&v80);
                    goto LABEL_121;
                  }
                  std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(&v82, v73);
                  v8 = v82;
                }
                v51 = v8;
              }
            }
            else
            {
              if ( !v6 )
              {
                ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v67, v66, (const unsigned __int16 **)&v73);
                v37 = ProcessArgsByPID;
                if ( ProcessArgsByPID < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1D3,
                    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)ProcessArgsByPID,
                    (int)&v80);
                  goto LABEL_121;
                }
                std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(&v86, v73);
                v6 = v86;
              }
              v51 = v6;
            }
            v87 = 0LL;
            v54 = CQueryKnownGameList::StrStrInsensitive(v49, v90, v80, v51, (const unsigned __int16 **)&v87);
            v37 = v54;
            if ( v54 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1F1,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v54,
                v60);
              goto LABEL_121;
            }
            if ( !v87 )
              goto LABEL_50;
            ++v46;
          }
          v75 = 0LL;
          v93[0] = v65;
          v55 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                  &v75,
                  v93);
          v37 = v55;
          if ( v55 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x202,
              (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v55,
              v60);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
            goto LABEL_121;
          }
          v56 = v75;
          v75 = 0LL;
          v57 = v83;
          *v83 = v56;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
LABEL_113:
          if ( *v57 )
          {
            v37 = 0;
            goto LABEL_121;
          }
LABEL_108:
          v37 = -2147023728;
          goto LABEL_121;
        }
      }
    }
    v37 = v36(v65, (const unsigned __int16 **)v78, (unsigned int *)&v76);
    goto LABEL_61;
  }
  v11 = v62;
  if ( v62 < 0 )
  {
    v21 = 405LL;
    goto LABEL_118;
  }
LABEL_120:
  v37 = v11;
LABEL_121:
  operator delete[](v8);
  operator delete[](v7);
  operator delete[](v6);
  v58 = v65;
  if ( v65 )
  {
    v65 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v58 + 16LL))(v58);
  }
  if ( v81 )
  {
    v85 = 0LL;
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v81 + 16LL))(v81);
  }
  operator delete[](v5);
  return (unsigned int)v37;
}
