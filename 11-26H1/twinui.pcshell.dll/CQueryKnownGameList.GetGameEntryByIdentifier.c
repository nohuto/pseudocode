/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        struct KnownGameList::IGameEntry *a2,
        DWORD a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  KnownGameList **v7; // rsi
  unsigned int i; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  struct KnownGameList::IEnumerateEntries **v12; // rsi
  struct KnownGameList::IEnumerateEntries **v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v21; // edi
  int EnumerateEntriesInstance; // eax
  struct KnownGameList::IGameEntry *v23; // rdi
  _locale_t v24; // rsi
  _locale_t v25; // r14
  _locale_t v26; // r15
  __int64 v27; // r12
  __int64 (__fastcall *v28)(__int64, struct KnownGameList::IGameEntry **); // r13
  __int64 v29; // rcx
  int v30; // eax
  const struct std::nothrow_t *v31; // rdx
  unsigned int v32; // r13d
  int v33; // eax
  int v34; // r12d
  int v35; // r12d
  __crt_locale_pointers *v36; // rcx
  unsigned int v37; // eax
  bool v38; // zf
  int v39; // r12d
  wint_t v40; // ax
  unsigned int v41; // r13d
  unsigned __int16 v42; // cx
  const unsigned __int16 *v43; // r9
  int ProcessArgsByPID; // eax
  unsigned int v45; // esi
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct KnownGameList::IEnumerateEntries **v49; // rax
  int v50; // eax
  const struct std::nothrow_t *v51; // rdx
  const struct std::nothrow_t *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int ProcessWorkingDirectoryByPID; // eax
  unsigned int v59; // r14d
  int ProcessParentDirectoryByPID; // eax
  unsigned int v61; // r15d
  __int64 v62; // r12
  const struct std::nothrow_t *v63; // rdx
  const struct std::nothrow_t *v64; // rdx
  const struct std::nothrow_t *v65; // rdx
  const struct std::nothrow_t *v66; // rdx
  const struct std::nothrow_t *v67; // rdx
  const struct std::nothrow_t *v68; // rdx
  const struct std::nothrow_t *v69; // rdx
  const struct std::nothrow_t *v70; // rdx
  const struct std::nothrow_t *v71; // rdx
  const struct std::nothrow_t *v72; // rdx
  const struct std::nothrow_t *v73; // rdx
  const struct std::nothrow_t *v74; // rdx
  const struct std::nothrow_t *v75; // rdx
  const struct std::nothrow_t *v76; // rdx
  const struct std::nothrow_t *v77; // rdx
  __int64 v78; // rdx
  const struct std::nothrow_t *v79; // rdx
  const struct std::nothrow_t *v80; // rdx
  const struct std::nothrow_t *v81; // rdx
  int v82; // eax
  _locale_t v83; // rax
  struct KnownGameList::IGameEntry **v84; // r12
  const struct std::nothrow_t *v85; // rdx
  const struct std::nothrow_t *v86; // rdx
  const struct std::nothrow_t *v87; // rdx
  struct KnownGameList::IGameEntry *v88; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v89; // [rsp+38h] [rbp-C8h] BYREF
  int v90; // [rsp+40h] [rbp-C0h] BYREF
  _locale_t Locale; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v92; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v93; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v94; // [rsp+58h] [rbp-A8h]
  _locale_t v95; // [rsp+60h] [rbp-A0h] BYREF
  _locale_t v96; // [rsp+68h] [rbp-98h] BYREF
  _locale_t v97; // [rsp+70h] [rbp-90h] BYREF
  __int64 v98; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v99; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v100; // [rsp+84h] [rbp-7Ch] BYREF
  int v101; // [rsp+88h] [rbp-78h]
  CQueryKnownGameList *v102; // [rsp+90h] [rbp-70h]
  struct KnownGameList::IGameEntry *v103; // [rsp+98h] [rbp-68h] BYREF
  KnownGameList *v104; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v105; // [rsp+A8h] [rbp-58h]
  struct KnownGameList::IGameEntry **v106; // [rsp+B0h] [rbp-50h]
  KnownGameList *v107[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v108; // [rsp+C8h] [rbp-38h] BYREF
  struct KnownGameList::IEnumerateEntries *v109[512]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1138h] [rbp+1038h]

  v106 = a4;
  v94 = a3;
  v103 = a2;
  v102 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_WORD *)a2 + v6) );
  v105 = v6;
  v7 = 0LL;
  v108 = 0LL;
  if ( !a2 )
  {
    v10 = -2147467261;
    v18 = 2147500035LL;
    v19 = 1069LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v18);
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      646LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v10);
    return v10;
  }
  for ( i = 0; i < *((_DWORD *)this + 200); ++i )
  {
    v9 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, __int128 *))(*(_QWORD *)this + 88LL))(this, i, &v108);
    v10 = v9;
    if ( v9 < 0 )
    {
      v18 = (unsigned int)v9;
      v19 = 1075LL;
      goto LABEL_16;
    }
    if ( !(_WORD)v108 || (int)_o__wcsnicmp((__int64)&v108, (__int64)a2, 4LL) > 0 )
    {
      break;
    }
    v7 = v107;
  }
  if ( !v7 )
  {
    v10 = -2147024894;
    goto LABEL_17;
  }
  v11 = i - 1;
  v12 = v109;
  v13 = 0LL;
  *(_QWORD *)&v108 = 0LL;
  v93 = 4096;
  v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned int *))(*(_QWORD *)this + 96LL))(
          this,
          i - 1,
          v109,
          &v93);
  v15 = v14;
  if ( v14 )
  {
    if ( v14 != -2147024774 )
    {
      if ( v14 < 0 )
      {
        v16 = (unsigned int)v14;
        v17 = 654LL;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v16);
      }
      return v15;
    }
    v49 = (struct KnownGameList::IEnumerateEntries **)operator new[](v93, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v49;
    v13 = v49;
    *(_QWORD *)&v108 = v49;
    if ( !v49 )
    {
      v15 = -2147024882;
      v16 = 2147942414LL;
      v17 = 659LL;
      goto LABEL_63;
    }
    v50 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned int *))(*(_QWORD *)this + 96LL))(
            this,
            v11,
            v49,
            &v93);
    v15 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        663LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v50);
LABEL_60:
      operator delete(v13, v51);
      return v15;
    }
  }
  v89 = 0LL;
  v21 = v93;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v89,
                               v12,
                               (unsigned __int8 *)v21);
  v15 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      667LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)EnumerateEntriesInstance);
    v55 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
LABEL_82:
    if ( !v13 )
    {
      return v15;
    }
    goto LABEL_60;
  }
  v88 = 0LL;
  v23 = 0LL;
  v98 = 0LL;
  v24 = 0LL;
  v97 = 0LL;
  v25 = 0LL;
  v96 = 0LL;
  v26 = 0LL;
  v95 = 0LL;
  while ( 1 )
  {
LABEL_21:
    v27 = v89;
    v28 = *(__int64 (__fastcall **)(__int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)v89 + 24LL);
    v29 = (__int64)v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v28(v27, &v88);
    v101 = v30;
    v32 = 0;
    if ( v30 )
    {
LABEL_84:
      if ( !v23 )
      {
        if ( v30 == 1 )
        {
          goto LABEL_86;
        }
        v84 = v106;
LABEL_142:
        if ( *v84 )
        {
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v95, v31);
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v96, v85);
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v97, v86);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
          if ( v13 )
          {
            operator delete(v13, v87);
          }
          return 0LL;
        }
LABEL_86:
        if ( v26 )
        {
          operator delete(v26, v31);
        }
        if ( v25 )
        {
          operator delete(v25, v31);
        }
        if ( v24 )
        {
          operator delete(v24, v31);
        }
        if ( v23 )
        {
          (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v56 = (__int64)v88;
        if ( v88 )
        {
          v88 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
        }
        v57 = v89;
        if ( v89 )
        {
          v89 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        goto LABEL_54;
      }
LABEL_139:
      Locale = 0LL;
      v103 = v23;
      v82 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
              &Locale,
              &v103);
      v34 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          789LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v82);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Locale);
LABEL_138:
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v95, v79);
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v96, v80);
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v97, v81);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
LABEL_77:
        if ( v13 )
        {
          operator delete(v13, v52);
        }
        return (unsigned int)v34;
      }
      v83 = Locale;
      Locale = 0LL;
      v84 = v106;
      *v106 = (struct KnownGameList::IGameEntry *)v83;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Locale);
      goto LABEL_142;
    }
    v104 = 0LL;
    v99 = 0;
    v33 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, KnownGameList **, unsigned int *))(*(_QWORD *)v88 + 24LL))(
            v88,
            &v104,
            &v99);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        681LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v33);
      if ( v26 )
      {
        operator delete(v26, v52);
      }
      if ( v25 )
      {
        operator delete(v25, v52);
      }
      if ( v24 )
      {
        operator delete(v24, v52);
      }
      if ( v23 )
      {
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v53 = (__int64)v88;
      if ( v88 )
      {
        v88 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v54 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      goto LABEL_77;
    }
    v92 = v99;
    v107[0] = v104;
    v35 = 0;
    v90 = 0;
    v36 = _create_locale(0, "C");
    Locale = v36;
    while ( 1 )
    {
      v37 = v92;
      v38 = v32 == v92;
      if ( v32 >= v92 )
      {
        break;
      }
      if ( v32 >= (unsigned int)v105 )
      {
        goto LABEL_30;
      }
      v39 = _towlower_l(*((_WORD *)v107[0] + v32), v36);
      v40 = _towlower_l(*((_WORD *)v103 + v32), Locale);
      v32 = ++v90;
      v35 = v39 - v40;
      v36 = Locale;
      if ( v35 )
      {
        v37 = v92;
LABEL_30:
        if ( v35 )
        {
          goto LABEL_31;
        }
        v38 = v32 == v37;
        break;
      }
    }
    if ( v38 )
    {
      if ( v32 != (_DWORD)v105 )
      {
        v35 = -1;
      }
    }
    else
    {
      v35 = 1;
    }
LABEL_31:
    _free_locale(v36);
    v41 = 0;
    if ( v35 > 0 )
    {
      break;
    }
    if ( !v35 )
    {
      LOWORD(v90) = 0;
      v34 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)v88 + 40LL))(v88, &v90);
      if ( v34 < 0 )
      {
        v78 = 703LL;
LABEL_136:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v78,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v34);
        goto LABEL_138;
      }
      v42 = v90;
      if ( !(_WORD)v90 || v94 )
      {
        while ( v41 < v42 )
        {
          v92 = 0;
          v107[0] = 0LL;
          v100 = 0;
          Locale = 0LL;
          v34 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, unsigned int *, KnownGameList **, unsigned int *))(*(_QWORD *)v88 + 56LL))(
                  v88,
                  v41,
                  &v92,
                  v107,
                  &v100);
          if ( v34 < 0 )
          {
            v78 = 724LL;
            goto LABEL_136;
          }
          if ( v92 )
          {
            if ( v92 == 1 )
            {
              if ( !v25 )
              {
                ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                 (_RTL_CRITICAL_SECTION *)v102,
                                                 v94,
                                                 (const unsigned __int16 **)&Locale);
                v59 = ProcessWorkingDirectoryByPID;
                if ( ProcessWorkingDirectoryByPID < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    739LL,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v95,
                    v67);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v96,
                    v68);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v97,
                    v69);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                  if ( v13 )
                  {
                    operator delete(v13, v70);
                  }
                  return v59;
                }
                v25 = Locale;
                v96 = Locale;
              }
              v46 = (__int64)v25;
            }
            else
            {
              if ( v92 != 2 )
              {
                v15 = -2147418113;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  755LL,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8000FFFFLL);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v95,
                  v75);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v96,
                  v76);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v97,
                  v77);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                goto LABEL_82;
              }
              if ( !v26 )
              {
                ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                (_RTL_CRITICAL_SECTION *)v102,
                                                v94,
                                                (const unsigned __int16 **)&Locale);
                v61 = ProcessParentDirectoryByPID;
                if ( ProcessParentDirectoryByPID < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    748LL,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)ProcessParentDirectoryByPID);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v95,
                    v71);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v96,
                    v72);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v97,
                    v73);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                  if ( v13 )
                  {
                    operator delete(v13, v74);
                  }
                  return v61;
                }
                v26 = Locale;
                v95 = Locale;
              }
              v46 = (__int64)v26;
            }
          }
          else
          {
            if ( !v24 )
            {
              ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(
                                   (_RTL_CRITICAL_SECTION *)v102,
                                   v94,
                                   (const unsigned __int16 **)&Locale);
              v45 = ProcessArgsByPID;
              if ( ProcessArgsByPID < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  730LL,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)ProcessArgsByPID);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v95,
                  v63);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v96,
                  v64);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v97,
                  v65);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                if ( v13 )
                {
                  operator delete(v13, v66);
                }
                return v45;
              }
              v24 = Locale;
              v97 = Locale;
            }
            v46 = (__int64)v24;
          }
          if ( !KnownGameList::StrStrInsensitive(v107[0], (const unsigned __int16 *)v100, v46, v43) )
          {
            goto LABEL_21;
          }
          ++v41;
          v42 = v90;
        }
        v62 = (__int64)v88;
        if ( v23 != v88 )
        {
          if ( v88 )
          {
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v88 + 8LL))(v88);
          }
          v107[0] = v23;
          v23 = (struct KnownGameList::IGameEntry *)v62;
          v98 = v62;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v107);
          v42 = v90;
        }
        if ( v42 )
        {
          v30 = v101;
          goto LABEL_84;
        }
      }
    }
  }
  if ( v23 )
  {
    goto LABEL_139;
  }
  if ( v26 )
  {
    operator delete(v26, v31);
  }
  if ( v25 )
  {
    operator delete(v25, v31);
  }
  if ( v24 )
  {
    operator delete(v24, v31);
  }
  v47 = (__int64)v88;
  if ( v88 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
LABEL_54:
  if ( v13 )
  {
    operator delete(v13, v31);
  }
  return 2147943568LL;
}
