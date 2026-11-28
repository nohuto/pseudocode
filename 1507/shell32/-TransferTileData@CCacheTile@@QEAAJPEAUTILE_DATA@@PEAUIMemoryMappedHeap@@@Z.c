/*
 * XREFs of ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x1800F97A0
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x1800F91D8 (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::TransferTileData(CCacheTile *this, struct TILE_DATA *a2, struct IMemoryMappedHeap *a3)
{
  _WORD *v6; // rax
  unsigned __int64 v7; // rbp
  int v8; // ebx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  int v11; // eax
  _WORD *v12; // rax
  unsigned __int64 v13; // r8
  int v14; // eax
  _WORD *v15; // rax
  unsigned __int64 v16; // r8
  int v17; // eax
  _WORD *v18; // rax
  unsigned __int64 v19; // r8
  int v20; // eax
  _WORD *v21; // rax
  unsigned __int64 v22; // r8
  int v23; // eax
  _WORD *v24; // rax
  unsigned __int64 v25; // r8
  int v26; // eax
  _WORD *v27; // rax
  unsigned __int64 v28; // r8
  int v29; // eax
  _WORD *v30; // rax
  unsigned __int64 v31; // r8
  int v32; // eax
  _WORD *v33; // rax
  unsigned __int64 v34; // r8
  int v35; // eax
  _WORD *v36; // rax
  unsigned __int64 v37; // r8
  int v38; // eax
  _WORD *v39; // rax
  unsigned __int64 v40; // r8
  int v41; // eax
  _WORD *v42; // rax
  unsigned __int64 v43; // r8
  int v44; // eax
  _WORD *v45; // rax
  int v46; // eax
  int v47; // eax
  unsigned __int16 **v49; // [rsp+20h] [rbp-58h]
  int v50; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 6);
  *(_QWORD *)((char *)this + 28) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 7);
  if ( *((_BYTE *)a2 + 4) )
    *((_DWORD *)this + 3) = *((_DWORD *)a2 + 2);
  if ( *((_BYTE *)a2 + 12) )
    *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v6 = (_WORD *)*((_QWORD *)a2 + 5);
  v7 = -1LL;
  v8 = 0;
  if ( !v6 || !*v6 )
    goto LABEL_12;
  v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 5);
  v10 = -1LL;
  do
    ++v10;
  while ( v6[v10] );
  v11 = OWSTR::_AllocStringWorker(a3, v9, v10, (CCacheTile *)((char *)this + 40), v49);
  v8 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBA,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v11,
      (int)v49);
  if ( v8 >= 0 )
  {
LABEL_12:
    v12 = (_WORD *)*((_QWORD *)a2 + 8);
    if ( v12 )
    {
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        v14 = OWSTR::_AllocStringWorker(
                a3,
                *((const unsigned __int16 **)a2 + 8),
                v13,
                (CCacheTile *)((char *)this + 44),
                v49);
        v8 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBF,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v14,
            (int)v49);
      }
    }
    if ( v8 >= 0 )
    {
      v15 = (_WORD *)*((_QWORD *)a2 + 11);
      if ( v15 )
      {
        if ( *v15 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( v15[v16] );
          v17 = OWSTR::_AllocStringWorker(
                  a3,
                  *((const unsigned __int16 **)a2 + 11),
                  v16,
                  (CCacheTile *)((char *)this + 48),
                  v49);
          v8 = v17;
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC4,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v17,
              (int)v49);
        }
      }
      if ( v8 >= 0 )
      {
        v18 = (_WORD *)*((_QWORD *)a2 + 14);
        if ( v18 )
        {
          if ( *v18 )
          {
            v19 = -1LL;
            do
              ++v19;
            while ( v18[v19] );
            v20 = OWSTR::_AllocStringWorker(
                    a3,
                    *((const unsigned __int16 **)a2 + 14),
                    v19,
                    (CCacheTile *)((char *)this + 52),
                    v49);
            v8 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xC9,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v20,
                (int)v49);
          }
        }
        if ( v8 >= 0 )
        {
          v21 = (_WORD *)*((_QWORD *)a2 + 17);
          if ( v21 )
          {
            if ( *v21 )
            {
              v22 = -1LL;
              do
                ++v22;
              while ( v21[v22] );
              v23 = OWSTR::_AllocStringWorker(
                      a3,
                      *((const unsigned __int16 **)a2 + 17),
                      v22,
                      (CCacheTile *)((char *)this + 56),
                      v49);
              v8 = v23;
              if ( v23 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xCE,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v23,
                  (int)v49);
            }
          }
          if ( v8 >= 0 )
          {
            v24 = (_WORD *)*((_QWORD *)a2 + 20);
            if ( v24 )
            {
              if ( *v24 )
              {
                v25 = -1LL;
                do
                  ++v25;
                while ( v24[v25] );
                v26 = OWSTR::_AllocStringWorker(
                        a3,
                        *((const unsigned __int16 **)a2 + 20),
                        v25,
                        (CCacheTile *)((char *)this + 60),
                        v49);
                v8 = v26;
                if ( v26 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v26,
                    (int)v49);
              }
            }
            if ( v8 >= 0 )
            {
              v27 = (_WORD *)*((_QWORD *)a2 + 23);
              if ( v27 )
              {
                if ( *v27 )
                {
                  v28 = -1LL;
                  do
                    ++v28;
                  while ( v27[v28] );
                  v29 = OWSTR::_AllocStringWorker(
                          a3,
                          *((const unsigned __int16 **)a2 + 23),
                          v28,
                          (CCacheTile *)((char *)this + 64),
                          v49);
                  v8 = v29;
                  if ( v29 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xD8,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v29,
                      (int)v49);
                }
              }
              if ( v8 >= 0 )
              {
                v30 = (_WORD *)*((_QWORD *)a2 + 26);
                if ( v30 )
                {
                  if ( *v30 )
                  {
                    v31 = -1LL;
                    do
                      ++v31;
                    while ( v30[v31] );
                    v32 = OWSTR::_AllocStringWorker(
                            a3,
                            *((const unsigned __int16 **)a2 + 26),
                            v31,
                            (CCacheTile *)((char *)this + 68),
                            v49);
                    v8 = v32;
                    if ( v32 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xDD,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v32,
                        (int)v49);
                  }
                }
                if ( v8 >= 0 )
                {
                  v33 = (_WORD *)*((_QWORD *)a2 + 29);
                  if ( v33 )
                  {
                    if ( *v33 )
                    {
                      v34 = -1LL;
                      do
                        ++v34;
                      while ( v33[v34] );
                      v35 = OWSTR::_AllocStringWorker(
                              a3,
                              *((const unsigned __int16 **)a2 + 29),
                              v34,
                              (CCacheTile *)((char *)this + 72),
                              v49);
                      v8 = v35;
                      if ( v35 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0xE2,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v35,
                          (int)v49);
                    }
                  }
                  if ( v8 >= 0 )
                  {
                    v36 = (_WORD *)*((_QWORD *)a2 + 32);
                    if ( v36 )
                    {
                      if ( *v36 )
                      {
                        v37 = -1LL;
                        do
                          ++v37;
                        while ( v36[v37] );
                        v38 = OWSTR::_AllocStringWorker(
                                a3,
                                *((const unsigned __int16 **)a2 + 32),
                                v37,
                                (CCacheTile *)((char *)this + 76),
                                v49);
                        v8 = v38;
                        if ( v38 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0xE7,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v38,
                            (int)v49);
                      }
                    }
                    if ( v8 >= 0 )
                    {
                      v39 = (_WORD *)*((_QWORD *)a2 + 35);
                      if ( v39 )
                      {
                        if ( *v39 )
                        {
                          v40 = -1LL;
                          do
                            ++v40;
                          while ( v39[v40] );
                          v41 = OWSTR::_AllocStringWorker(
                                  a3,
                                  *((const unsigned __int16 **)a2 + 35),
                                  v40,
                                  (CCacheTile *)((char *)this + 80),
                                  v49);
                          v8 = v41;
                          if ( v41 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0xEC,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v41,
                              (int)v49);
                        }
                      }
                      if ( v8 >= 0 )
                      {
                        v42 = (_WORD *)*((_QWORD *)a2 + 38);
                        if ( v42 )
                        {
                          if ( *v42 )
                          {
                            v43 = -1LL;
                            do
                              ++v43;
                            while ( v42[v43] );
                            v44 = OWSTR::_AllocStringWorker(
                                    a3,
                                    *((const unsigned __int16 **)a2 + 38),
                                    v43,
                                    (CCacheTile *)((char *)this + 84),
                                    v49);
                            v8 = v44;
                            if ( v44 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0xF1,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v44,
                                (int)v49);
                          }
                        }
                        if ( v8 >= 0 )
                        {
                          v45 = (_WORD *)*((_QWORD *)a2 + 41);
                          if ( v45 && *v45 )
                          {
                            do
                              ++v7;
                            while ( v45[v7] );
                            v46 = OWSTR::_AllocStringWorker(
                                    a3,
                                    *((const unsigned __int16 **)a2 + 41),
                                    v7,
                                    (CCacheTile *)((char *)this + 88),
                                    v49);
                            v8 = v46;
                            if ( v46 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0xF6,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v46,
                                (int)v49);
                          }
                          if ( v8 >= 0 )
                          {
                            v47 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)a3 + 32LL))(
                                    a3,
                                    &v50);
                            v8 = v47;
                            if ( v47 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0xFB,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v47,
                                (int)v49);
                            else
                              *((_DWORD *)this + 1) = v50;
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
