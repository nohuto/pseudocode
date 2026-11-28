/*
 * XREFs of ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x1800F91D8
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x1800F97A0 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheShortcut::TransferLinkData(
        CCacheShortcut *this,
        struct IMemoryMappedHeap *a2,
        const struct SHORTCUT_DATA *a3,
        const struct _ITEMID_CHILD *a4)
{
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rax
  void *v11; // rcx
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  int v15; // eax
  _WORD *v16; // rax
  unsigned __int64 v17; // r8
  int v18; // eax
  _WORD *v19; // rax
  unsigned __int64 v20; // r8
  int v21; // eax
  _WORD *v22; // rax
  unsigned __int64 v23; // r8
  int v24; // eax
  _WORD *v25; // rax
  unsigned __int64 v26; // r8
  int v27; // eax
  _WORD *v28; // rax
  unsigned __int64 v29; // r8
  int v30; // eax
  _WORD *v31; // rax
  unsigned __int64 v32; // r8
  int v33; // eax
  _WORD *v34; // rax
  unsigned __int64 v35; // r8
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  unsigned __int64 v38; // r8
  int v39; // eax
  _WORD *v40; // rax
  unsigned __int64 v41; // r8
  int v42; // eax
  _WORD *v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r9
  int v49; // eax
  unsigned __int16 **v51; // [rsp+20h] [rbp-78h]
  unsigned __int16 **v52; // [rsp+20h] [rbp-78h]
  __int64 v53; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v54; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *((_DWORD *)this + 19) = *((_DWORD *)a3 + 66);
  *((_WORD *)this + 34) = *((_WORD *)a3 + 134);
  *((_QWORD *)this + 10) = *((_QWORD *)a3 + 34);
  *((_QWORD *)this + 11) = *((_QWORD *)a3 + 36);
  *((_OWORD *)this + 6) = *(_OWORD *)((char *)a3 + 296);
  *((_DWORD *)this + 3) = -1;
  v8 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v53);
  if ( v8 < 0
    || (v9 = (unsigned int)ILGetSizeAndDepth(a4, 0LL),
        v8 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(
               a2,
               v9,
               &v54),
        v8 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v8,
      (int)v51);
  }
  else
  {
    v10 = v54;
    *((_DWORD *)this + 3) = v54;
    if ( (_DWORD)v10 == -1 )
      v11 = 0LL;
    else
      v11 = (void *)(v53 + v10);
    memcpy_s(v11, (unsigned int)v9, a4, (unsigned int)v9);
  }
  if ( v8 >= 0 )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)a3 + 9);
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( v12[v14] );
    v15 = OWSTR::_AllocStringWorker(a2, v12, v14, (CCacheShortcut *)((char *)this + 44), v51);
    v8 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v15,
        (int)v52);
    if ( v8 >= 0 )
    {
      v16 = (_WORD *)*((_QWORD *)a3 + 15);
      if ( v16 )
      {
        if ( *v16 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( v16[v17] );
          v18 = OWSTR::_AllocStringWorker(
                  a2,
                  *((const unsigned __int16 **)a3 + 15),
                  v17,
                  (CCacheShortcut *)((char *)this + 52),
                  v52);
          v8 = v18;
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x65,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v18,
              (int)v52);
        }
      }
      if ( v8 >= 0 )
      {
        v19 = (_WORD *)*((_QWORD *)a3 + 18);
        if ( v19 )
        {
          if ( *v19 )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( v19[v20] );
            v21 = OWSTR::_AllocStringWorker(
                    a2,
                    *((const unsigned __int16 **)a3 + 18),
                    v20,
                    (CCacheShortcut *)((char *)this + 48),
                    v52);
            v8 = v21;
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x6A,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v21,
                (int)v52);
          }
        }
        if ( v8 >= 0 )
        {
          v22 = (_WORD *)*((_QWORD *)a3 + 12);
          if ( v22 )
          {
            if ( *v22 )
            {
              v23 = -1LL;
              do
                ++v23;
              while ( v22[v23] );
              v24 = OWSTR::_AllocStringWorker(
                      a2,
                      *((const unsigned __int16 **)a3 + 12),
                      v23,
                      (CCacheShortcut *)((char *)this + 56),
                      v52);
              v8 = v24;
              if ( v24 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x6F,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v24,
                  (int)v52);
            }
          }
          if ( v8 >= 0 )
          {
            v25 = (_WORD *)*((_QWORD *)a3 + 21);
            if ( v25 )
            {
              if ( *v25 )
              {
                v26 = -1LL;
                do
                  ++v26;
                while ( v25[v26] );
                v27 = OWSTR::_AllocStringWorker(
                        a2,
                        *((const unsigned __int16 **)a3 + 21),
                        v26,
                        (CCacheShortcut *)((char *)this + 40),
                        v52);
                v8 = v27;
                if ( v27 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x74,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v27,
                    (int)v52);
              }
            }
            if ( v8 >= 0 )
            {
              v28 = (_WORD *)*((_QWORD *)a3 + 24);
              if ( v28 )
              {
                if ( *v28 )
                {
                  v29 = -1LL;
                  do
                    ++v29;
                  while ( v28[v29] );
                  v30 = OWSTR::_AllocStringWorker(
                          a2,
                          *((const unsigned __int16 **)a3 + 24),
                          v29,
                          (CCacheShortcut *)((char *)this + 36),
                          v52);
                  v8 = v30;
                  if ( v30 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x79,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v30,
                      (int)v52);
                }
              }
              if ( v8 >= 0 )
              {
                v31 = (_WORD *)*((_QWORD *)a3 + 27);
                if ( v31 )
                {
                  if ( *v31 )
                  {
                    v32 = -1LL;
                    do
                      ++v32;
                    while ( v31[v32] );
                    v33 = OWSTR::_AllocStringWorker(
                            a2,
                            *((const unsigned __int16 **)a3 + 27),
                            v32,
                            (CCacheShortcut *)((char *)this + 60),
                            v52);
                    v8 = v33;
                    if ( v33 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x7E,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v33,
                        (int)v52);
                  }
                }
                if ( v8 >= 0 )
                {
                  v34 = (_WORD *)*((_QWORD *)a3 + 30);
                  if ( v34 )
                  {
                    if ( *v34 )
                    {
                      v35 = -1LL;
                      do
                        ++v35;
                      while ( v34[v35] );
                      v36 = OWSTR::_AllocStringWorker(
                              a2,
                              *((const unsigned __int16 **)a3 + 30),
                              v35,
                              (CCacheShortcut *)((char *)this + 64),
                              v52);
                      v8 = v36;
                      if ( v36 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x83,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v36,
                          (int)v52);
                    }
                  }
                  if ( v8 >= 0 )
                  {
                    v37 = *(const unsigned __int16 **)a3;
                    if ( *(_QWORD *)a3 )
                    {
                      if ( *v37 )
                      {
                        v38 = -1LL;
                        do
                          ++v38;
                        while ( v37[v38] );
                        v39 = OWSTR::_AllocStringWorker(a2, v37, v38, (CCacheShortcut *)((char *)this + 24), v52);
                        v8 = v39;
                        if ( v39 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x88,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v39,
                            (int)v52);
                      }
                    }
                    if ( v8 >= 0 )
                    {
                      v40 = (_WORD *)*((_QWORD *)a3 + 3);
                      if ( v40 )
                      {
                        if ( *v40 )
                        {
                          v41 = -1LL;
                          do
                            ++v41;
                          while ( v40[v41] );
                          v42 = OWSTR::_AllocStringWorker(
                                  a2,
                                  *((const unsigned __int16 **)a3 + 3),
                                  v41,
                                  (CCacheShortcut *)((char *)this + 28),
                                  v52);
                          v8 = v42;
                          if ( v42 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x8D,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v42,
                              (int)v52);
                        }
                      }
                      if ( v8 >= 0 )
                      {
                        v43 = (_WORD *)*((_QWORD *)a3 + 6);
                        if ( v43 && *v43 )
                        {
                          do
                            ++v13;
                          while ( v43[v13] );
                          v44 = OWSTR::_AllocStringWorker(
                                  a2,
                                  *((const unsigned __int16 **)a3 + 6),
                                  v13,
                                  (CCacheShortcut *)((char *)this + 32),
                                  v52);
                          v8 = v44;
                          if ( v44 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x92,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v44,
                              (int)v52);
                        }
                        if ( v8 >= 0 )
                        {
                          v45 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, unsigned int *))(*(_QWORD *)a2 + 32LL))(
                                  a2,
                                  &v54);
                          v8 = v45;
                          if ( v45 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x97,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v45,
                              (int)v52);
                          else
                            *((_DWORD *)this + 1) = v54;
                          if ( v8 >= 0 && *((_QWORD *)a3 + 35) )
                          {
                            v46 = OFFSET<OFFSET<CCacheDir>>::NewImpl(92LL, a2, (char *)this + 20);
                            if ( v46 )
                            {
                              *(_DWORD *)(v46 + 8) = 0;
                              *(_DWORD *)(v46 + 12) = 0xFFFFFF;
                              *(_DWORD *)(v46 + 16) = 15126632;
                              *(_DWORD *)(v46 + 20) = -1;
                              *(_DWORD *)(v46 + 36) = -1;
                              *(_DWORD *)(v46 + 40) = -1;
                              *(_DWORD *)(v46 + 44) = -1;
                              *(_DWORD *)(v46 + 48) = -1;
                              *(_DWORD *)(v46 + 52) = -1;
                              *(_DWORD *)(v46 + 56) = -1;
                              *(_DWORD *)(v46 + 60) = -1;
                              *(_DWORD *)(v46 + 64) = -1;
                              *(_DWORD *)(v46 + 68) = -1;
                              *(_DWORD *)(v46 + 72) = -1;
                              *(_DWORD *)(v46 + 76) = -1;
                              *(_DWORD *)(v46 + 80) = -1;
                              *(_DWORD *)(v46 + 84) = -1;
                              *(_DWORD *)(v46 + 88) = -1;
                              *(_DWORD *)v46 = 11316231;
                              *(_QWORD *)(v46 + 28) = 0LL;
                            }
                            else
                            {
                              v46 = 0LL;
                            }
                            if ( !v46 )
                            {
                              v8 = -2147024882;
                              v47 = 157LL;
                              v48 = 2147942414LL;
LABEL_95:
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)v47,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)v48,
                                (int)v52);
                              return (unsigned int)v8;
                            }
                            v49 = CCacheTile::TransferTileData((CCacheTile *)v46, *((struct TILE_DATA **)a3 + 35), a2);
                            v8 = v49;
                            if ( v49 < 0 )
                            {
                              v48 = (unsigned int)v49;
                              v47 = 160LL;
                              goto LABEL_95;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
