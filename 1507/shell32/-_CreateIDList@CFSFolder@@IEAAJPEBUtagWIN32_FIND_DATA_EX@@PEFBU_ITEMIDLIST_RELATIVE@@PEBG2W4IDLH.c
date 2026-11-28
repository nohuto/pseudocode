/*
 * XREFs of ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC8D8
 * Callers:
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FCD3C (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804065DC (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x1803FD528 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_GetEnumMode@CFSFolder@@IEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z @ 0x1803FF110 (-_GetEnumMode@CFSFolder@@IEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z.c)
 *     ?_IsValidJunctionCLSID@@YAHAEBU_GUID@@@Z @ 0x180404FB0 (-_IsValidJunctionCLSID@@YAHAEBU_GUID@@@Z.c)
 *     ?_PopulateID@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEBXIHPEFAUIDFOLDER@@@Z @ 0x1804057E4 (-_PopulateID@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEBXIHPEFAUIDFOLDER@@@Z.c)
 *     ?_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z @ 0x180405998 (-_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z.c)
 *     ?_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z @ 0x180405A74 (-_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z.c)
 *     ?_PrepareName@CFSFolder@@IEAAHPEBUtagWIN32_FIND_DATA_EX@@PEADKPEAPEBXPEAI@Z @ 0x180405B0C (-_PrepareName@CFSFolder@@IEAAHPEBUtagWIN32_FIND_DATA_EX@@PEADKPEAPEBXPEAI@Z.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18043C738 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 *     ILAppendHiddenID @ 0x1804EFF04 (ILAppendHiddenID.c)
 *     ILAppendHiddenStringW @ 0x1804EFF44 (ILAppendHiddenStringW.c)
 *     ILCreateWithHidden @ 0x1804F015C (ILCreateWithHidden.c)
 */

__int64 __fastcall CFSFolder::_CreateIDList(
        CFSFolder *a1,
        struct tagWIN32_FIND_DATA_EX *a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        enum FOLDER_ENUM_MODE a8,
        _QWORD *a9)
{
  unsigned __int16 *v9; // r12
  struct tagWIN32_FIND_DATA_EX *v10; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // r13d
  int v15; // esi
  unsigned int v16; // r15d
  unsigned int v17; // eax
  void *v18; // rsi
  __int64 v19; // rbx
  unsigned int v20; // eax
  void *v21; // rcx
  struct IDFOLDER *v22; // r14
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rbx
  __int16 v27; // ax
  unsigned int v28; // r9d
  struct tagWIN32_FIND_DATA_EX *v29; // rdx
  const void *v30; // r8
  CFSFolder *v31; // rcx
  enum FOLDER_ENUM_MODE EnumMode; // eax
  struct IDFOLDER *v33; // rax
  CFSFolder *v34; // rsi
  CFSFolder *v35; // rcx
  char *v36; // rbx
  __int64 v37; // rax
  __int128 v38; // xmm0
  unsigned int SecuritySet; // [rsp+20h] [rbp-E0h]
  struct IDFOLDER *v41; // [rsp+28h] [rbp-D8h]
  unsigned int v42; // [rsp+30h] [rbp-D0h] BYREF
  int v43; // [rsp+34h] [rbp-CCh]
  CFSFolder *v44; // [rsp+38h] [rbp-C8h]
  int v45; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  unsigned int v47; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_RELATIVE *v48; // [rsp+58h] [rbp-A8h]
  unsigned int v49; // [rsp+60h] [rbp-A0h]
  struct tagWIN32_FIND_DATA_EX *v50; // [rsp+68h] [rbp-98h]
  _QWORD *v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  BOOL v53[4]; // [rsp+80h] [rbp-80h] BYREF
  int v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+94h] [rbp-6Ch]
  __int128 v56; // [rsp+98h] [rbp-68h]
  char v57[272]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v58[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  v9 = a4;
  v52 = a5;
  v10 = a2;
  v51 = a9;
  v48 = a3;
  v50 = a2;
  v44 = a1;
  v12 = -1LL;
  v45 = CFSFolder::_PrepareName(a1, a2, v57, (unsigned int)a4, (const void **)v53, &v42);
  v13 = -1LL;
  do
    ++v13;
  while ( *((_WORD *)v10 + v13 + 22) );
  v14 = 2 * v13 + 2;
  v15 = 2 * v13 + 44;
  v43 = a7 & 8;
  if ( (a7 & 8) == 0 )
    v15 = 2 * v13 + 48;
  v16 = 0;
  if ( (a7 & 1) == 0 )
  {
    v9 = 0LL;
    goto LABEL_12;
  }
  if ( !v9 )
  {
    if ( (int)CFSFolder::_DiscoverLocalizedName(a1, v48, v10, v58, SecuritySet) < 0 )
      goto LABEL_12;
    v9 = v58;
  }
  do
    ++v12;
  while ( v9[v12] );
  v16 = v12 + 1;
  v15 += 2 * (v12 + 1);
LABEL_12:
  v17 = v15 + 1;
  v18 = 0LL;
  v19 = 2 * ((v42 + 15) >> 1);
  v20 = 2 * (v17 >> 1);
  v49 = 2 * ((v42 + 15) >> 1);
  v21 = (void *)*((_QWORD *)v44 + 77);
  v22 = 0LL;
  v47 = v20;
  pv = v21;
  if ( !v21 || v48 )
  {
    v33 = (struct IDFOLDER *)ILCreateWithHidden((unsigned int)v19, v20);
    v22 = v33;
    if ( !v33 )
      goto LABEL_40;
    v34 = v44;
    CFSFolder::_PopulateID(v44, v10, *(const void **)v53, v42, v45, v33);
    v36 = (char *)v22 + v19;
    if ( v43 )
      CFSFolder::_PopulateIDXV3(v35, v10, v14, v9, v16, (struct IDFOLDEREX_V3 *)v36);
    else
      CFSFolder::_PopulateIDXLatest(v35, v10, v14, v9, v16, (struct IDFOLDEREX_V4 *)v36);
    *(_DWORD *)(v36 + 38) = CFSFolder::_GetEnumMode(v34, v22, a8);
    v18 = v22;
  }
  else
  {
    v23 = (unsigned __int16 *)(*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v21 + 24LL))(
                                pv,
                                (unsigned int)(v19 + 6));
    pv = v23;
    v24 = v23;
    if ( !v23 )
      goto LABEL_40;
    v25 = ILCreateWithHidden(*v23, v47);
    v26 = v25;
    if ( v25 )
    {
      memcpy_0((void *)(v25 + 2), v24 + 1, *v24 - 2LL);
      v27 = v49;
      v22 = (struct IDFOLDER *)(v26 + 10);
      v10 = v50;
      v28 = v42;
      v29 = v50;
      v30 = *(const void **)v53;
      v31 = v44;
      *(_DWORD *)(v26 + 6) = 1179862595;
      *(_WORD *)(v26 + 10) = v27;
      CFSFolder::_PopulateID(v31, v29, v30, v28, v45, (struct IDFOLDER *)(v26 + 10));
      v41 = (struct IDFOLDER *)(v26 + *(unsigned __int16 *)pv);
      *(_QWORD *)v53 = v41;
      if ( v43 )
        CFSFolder::_PopulateIDXV3((CFSFolder *)pv, v10, v14, v9, v16, v41);
      else
        CFSFolder::_PopulateIDXLatest((CFSFolder *)pv, v10, v14, v9, v16, v41);
      v18 = (void *)v26;
      EnumMode = CFSFolder::_GetEnumMode(v44, (const struct _ITEMID_CHILD *)v26, a8);
      *(_DWORD *)(*(_QWORD *)v53 + 38LL) = EnumMode;
    }
    else
    {
      v10 = v50;
    }
    CoTaskMemFree(pv);
  }
  if ( v18 )
  {
    if ( v22 && (a7 & 2) != 0 )
    {
      v37 = *((_QWORD *)v10 + 75) - *(_QWORD *)&GUID_NULL.Data1;
      *(_OWORD *)v53 = *(_OWORD *)((char *)v10 + 600);
      if ( !v37 )
        v37 = *(_QWORD *)&v53[2] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v37 && (a7 & 4) != 0 )
        CFSFolder::_DiscoverJunctionCLSID(v44, v48, v22, (const unsigned __int16 *)v10 + 22, (struct _GUID *)v53);
      if ( (unsigned int)_IsValidJunctionCLSID((const struct _GUID *)v53) )
      {
        v38 = *(_OWORD *)v53;
        *((_BYTE *)v22 + 2) |= 0x80u;
        v54 = 24;
        v56 = v38;
        v55 = -1091633149;
        v18 = (void *)ILAppendHiddenID(v18);
      }
    }
    if ( v18 && v52 )
      v18 = (void *)ILAppendHiddenStringW(v18);
  }
LABEL_40:
  *v51 = v18;
  return v18 == 0LL ? 0x8007000E : 0;
}
