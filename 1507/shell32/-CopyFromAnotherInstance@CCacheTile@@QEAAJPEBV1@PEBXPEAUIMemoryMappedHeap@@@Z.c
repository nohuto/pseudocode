/*
 * XREFs of ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x180143050
 * Callers:
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180142130 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::CopyFromAnotherInstance(
        CCacheTile *this,
        const struct CCacheTile *a2,
        char *a3,
        struct IMemoryMappedHeap *a4)
{
  unsigned __int64 v4; // rdi
  int v9; // eax
  int v10; // ebx
  const unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // eax
  int v18; // eax
  const unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  const unsigned __int16 *v23; // rdx
  unsigned __int64 v24; // r8
  int v25; // eax
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  unsigned __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  const unsigned __int16 *v31; // rdx
  unsigned __int64 v32; // r8
  int v33; // eax
  int v34; // eax
  const unsigned __int16 *v35; // rdx
  unsigned __int64 v36; // r8
  int v37; // eax
  int v38; // eax
  const unsigned __int16 *v39; // rdx
  unsigned __int64 v40; // r8
  int v41; // eax
  int v42; // eax
  const unsigned __int16 *v43; // rdx
  unsigned __int64 v44; // r8
  int v45; // eax
  int v46; // eax
  const unsigned __int16 *v47; // rdx
  unsigned __int64 v48; // r8
  int v49; // eax
  int v50; // eax
  const unsigned __int16 *v51; // rdx
  unsigned __int64 v52; // r8
  int v53; // eax
  int v54; // eax
  const unsigned __int16 *v55; // rdx
  unsigned __int64 v56; // r8
  int v57; // eax
  int v58; // eax
  const unsigned __int16 *v59; // rdx
  int v60; // eax
  int v61; // eax
  unsigned __int16 **v63; // [rsp+20h] [rbp-58h]
  int v64; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = -1LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  v9 = *((_DWORD *)a2 + 10);
  if ( v9 == -1 )
    goto LABEL_10;
  v10 = 0;
  v11 = (const unsigned __int16 *)&a3[v9];
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = OWSTR::_AllocStringWorker(a4, v11, v12, (CCacheTile *)((char *)this + 40), v63);
    v10 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v13,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_10;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x192,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_10:
  v14 = *((_DWORD *)a2 + 11);
  if ( v14 == -1 )
    goto LABEL_19;
  v10 = 0;
  v15 = (const unsigned __int16 *)&a3[v14];
  if ( v15 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = OWSTR::_AllocStringWorker(a4, v15, v16, (CCacheTile *)((char *)this + 44), v63);
    v10 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v17,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_19;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x195,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_19:
  v18 = *((_DWORD *)a2 + 12);
  if ( v18 == -1 )
    goto LABEL_28;
  v10 = 0;
  v19 = (const unsigned __int16 *)&a3[v18];
  if ( v19 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = OWSTR::_AllocStringWorker(a4, v19, v20, (CCacheTile *)((char *)this + 48), v63);
    v10 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v21,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19A,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_28:
  v22 = *((_DWORD *)a2 + 13);
  if ( v22 == -1 )
    goto LABEL_37;
  v10 = 0;
  v23 = (const unsigned __int16 *)&a3[v22];
  if ( v23 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = OWSTR::_AllocStringWorker(a4, v23, v24, (CCacheTile *)((char *)this + 52), v63);
    v10 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v25,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_37;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_37:
  v26 = *((_DWORD *)a2 + 14);
  if ( v26 == -1 )
    goto LABEL_46;
  v10 = 0;
  v27 = (const unsigned __int16 *)&a3[v26];
  if ( v27 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = OWSTR::_AllocStringWorker(a4, v27, v28, (CCacheTile *)((char *)this + 56), v63);
    v10 = v29;
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v29,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_46;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A4,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_46:
  v30 = *((_DWORD *)a2 + 15);
  if ( v30 == -1 )
    goto LABEL_55;
  v10 = 0;
  v31 = (const unsigned __int16 *)&a3[v30];
  if ( v31 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = OWSTR::_AllocStringWorker(a4, v31, v32, (CCacheTile *)((char *)this + 60), v63);
    v10 = v33;
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v33,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_55;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A9,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_55:
  v34 = *((_DWORD *)a2 + 16);
  if ( v34 == -1 )
    goto LABEL_64;
  v10 = 0;
  v35 = (const unsigned __int16 *)&a3[v34];
  if ( v35 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = OWSTR::_AllocStringWorker(a4, v35, v36, (CCacheTile *)((char *)this + 64), v63);
    v10 = v37;
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v37,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_64;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AE,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_64:
  v38 = *((_DWORD *)a2 + 17);
  if ( v38 == -1 )
    goto LABEL_73;
  v10 = 0;
  v39 = (const unsigned __int16 *)&a3[v38];
  if ( v39 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v41 = OWSTR::_AllocStringWorker(a4, v39, v40, (CCacheTile *)((char *)this + 68), v63);
    v10 = v41;
    if ( v41 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v41,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_73;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B3,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_73:
  v42 = *((_DWORD *)a2 + 18);
  if ( v42 == -1 )
    goto LABEL_82;
  v10 = 0;
  v43 = (const unsigned __int16 *)&a3[v42];
  if ( v43 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = OWSTR::_AllocStringWorker(a4, v43, v44, (CCacheTile *)((char *)this + 72), v63);
    v10 = v45;
    if ( v45 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v45,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_82;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_82:
  v46 = *((_DWORD *)a2 + 19);
  if ( v46 == -1 )
    goto LABEL_91;
  v10 = 0;
  v47 = (const unsigned __int16 *)&a3[v46];
  if ( v47 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = OWSTR::_AllocStringWorker(a4, v47, v48, (CCacheTile *)((char *)this + 76), v63);
    v10 = v49;
    if ( v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v49,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_91;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BD,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_91:
  v50 = *((_DWORD *)a2 + 20);
  if ( v50 == -1 )
    goto LABEL_100;
  v10 = 0;
  v51 = (const unsigned __int16 *)&a3[v50];
  if ( v51 )
  {
    v52 = -1LL;
    do
      ++v52;
    while ( v51[v52] );
    v53 = OWSTR::_AllocStringWorker(a4, v51, v52, (CCacheTile *)((char *)this + 80), v63);
    v10 = v53;
    if ( v53 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v53,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_100;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C2,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_100:
  v54 = *((_DWORD *)a2 + 21);
  if ( v54 == -1 )
    goto LABEL_109;
  v10 = 0;
  v55 = (const unsigned __int16 *)&a3[v54];
  if ( v55 )
  {
    v56 = -1LL;
    do
      ++v56;
    while ( v55[v56] );
    v57 = OWSTR::_AllocStringWorker(a4, v55, v56, (CCacheTile *)((char *)this + 84), v63);
    v10 = v57;
    if ( v57 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v57,
        (int)v63);
    if ( v10 >= 0 )
      goto LABEL_109;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v10,
      (int)v63);
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
LABEL_109:
  v58 = *((_DWORD *)a2 + 22);
  if ( v58 != -1 )
  {
    v10 = 0;
    v59 = (const unsigned __int16 *)&a3[v58];
    if ( !v59 )
      goto LABEL_116;
    do
      ++v4;
    while ( v59[v4] );
    v60 = OWSTR::_AllocStringWorker(a4, v59, v4, (CCacheTile *)((char *)this + 88), v63);
    v10 = v60;
    if ( v60 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v60,
        (int)v63);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CC,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v10,
        (int)v63);
LABEL_116:
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
  }
  v61 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)a4 + 32LL))(a4, &v64);
  v10 = v61;
  if ( v61 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D1,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v61,
      (int)v63);
  else
    *((_DWORD *)this + 1) = v64;
  return (unsigned int)v10;
}
