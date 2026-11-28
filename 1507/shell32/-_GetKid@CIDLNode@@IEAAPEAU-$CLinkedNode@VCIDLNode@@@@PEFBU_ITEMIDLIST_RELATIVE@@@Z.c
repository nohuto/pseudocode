/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0
 * Callers:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800ABD34 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ILCompareHiddenString @ 0x1800D2F20 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800D3170 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHidden @ 0x1800D35F0 (ILCompareHidden.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  _QWORD *v7; // rcx
  _QWORD *v8; // r13
  void **v9; // r12
  BOOL v10; // ecx
  int v11; // esi
  __int64 v12; // rbx
  bool v13; // zf
  unsigned int v14; // r14d
  __int64 (__fastcall *v15)(); // rdi
  int v16; // eax
  int v17; // ecx
  __int64 v18; // r14
  __int64 v19; // rsi
  void **v20; // rdx
  int v21; // r11d
  size_t v22; // r8
  unsigned __int16 v23; // cx
  void **v24; // rdx
  __int64 v25; // r9
  int v26; // r10d
  unsigned __int16 v27; // cx
  unsigned __int16 *v28; // r9
  unsigned __int16 v29; // ax
  void **v30; // rcx
  void **v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r11
  unsigned __int16 v34; // r10
  unsigned __int16 *v35; // rcx
  __int64 v36; // rax
  unsigned __int16 *v37; // rdx
  unsigned __int16 *v38; // rdx
  unsigned __int16 v39; // ax
  void **v40; // rcx
  void **v41; // r8
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rdi
  unsigned __int16 v44; // r11
  unsigned __int16 *v45; // rcx
  __int64 v46; // rax
  unsigned __int16 *v47; // r8
  unsigned __int16 *v48; // r8
  unsigned __int16 v49; // ax
  void **v50; // rcx
  void **v51; // rdx
  unsigned __int64 v52; // r9
  unsigned __int64 v53; // r11
  unsigned __int16 v54; // r10
  unsigned __int16 *v55; // rcx
  __int64 v56; // rax
  unsigned __int16 *v57; // rdx
  unsigned __int16 *v58; // rdx
  unsigned __int16 v59; // ax
  void **p_Src; // rcx
  void **v61; // r9
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // rdi
  unsigned __int16 v64; // r11
  unsigned __int16 *v65; // rcx
  unsigned __int16 *v66; // r9
  int v67; // eax
  unsigned __int16 v69; // ax
  int v70; // eax
  int v71; // r10d
  void *Src; // [rsp+20h] [rbp+0h] BYREF
  void **v73; // [rsp+28h] [rbp+8h]
  _QWORD *v74; // [rsp+30h] [rbp+10h]
  __int64 v75; // [rsp+38h] [rbp+18h]
  _QWORD v76[2]; // [rsp+40h] [rbp+20h] BYREF
  __int128 v77; // [rsp+50h] [rbp+30h] BYREF
  int v78; // [rsp+60h] [rbp+40h]
  __int128 v79; // [rsp+68h] [rbp+48h] BYREF
  int v80; // [rsp+78h] [rbp+58h]

  v75 = a1;
  v73 = (void **)a1;
  Src = a2;
  if ( *a2 >= 2u )
  {
    v3 = (unsigned __int16)*a2 + 17LL;
    if ( v3 < (unsigned __int64)(unsigned __int16)*a2 + 2 )
      v3 = 0xFFFFFFFFFFFFFF0LL;
    v4 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = alloca(v4);
    v6 = alloca(v4);
    v76[1] = &Src;
    if ( &Src )
    {
      memcpy_0(&Src, a2, (unsigned __int16)*a2);
      *(_WORD *)((char *)&Src + (unsigned __int16)Src) = 0;
      v7 = (_QWORD *)(a1 + 32);
      Src = (void *)(a1 + 32);
      v8 = 0LL;
      v74 = 0LL;
      while ( 1 )
      {
        if ( v8 )
        {
          v8 = (_QWORD *)*v8;
        }
        else
        {
          if ( !v7 )
            goto LABEL_10;
          v8 = (_QWORD *)*v7;
        }
        v74 = v8;
LABEL_10:
        if ( !v8 )
          return 0LL;
        v9 = (void **)v8[2];
        v73 = v9;
        v10 = 1;
        v11 = 0;
        v12 = 0LL;
        while ( 1 )
        {
          v13 = !v10;
          if ( !v10 )
            break;
          if ( (*(&dword_18063B4C0 + 6 * v12 + 4) & 0xFFFFFFF6) != 0 )
          {
            v14 = *(&dword_18063B4C0 + 6 * v12);
            v15 = funcs_1801CEDEC[3 * v12];
            if ( (char *)v15 == (char *)ILCompareHiddenString )
            {
              v16 = ILCompareHiddenString(v9, &Src, v14);
              goto LABEL_19;
            }
            if ( (char *)v15 == (char *)ILCompareHiddenStackData )
            {
              v48 = 0LL;
              if ( v9 )
              {
                v49 = *(_WORD *)v9;
                if ( *(_WORD *)v9 )
                {
                  v50 = v9;
                  do
                  {
                    v51 = v50;
                    v50 = (void **)((char *)v50 + v49);
                    v49 = *(_WORD *)v50;
                  }
                  while ( *(_WORD *)v50 );
                  v52 = *(unsigned __int16 *)v51;
                  v53 = (unsigned __int64)v51 + v52;
                  v54 = *(_WORD *)((char *)v51 + v52 - 2);
                  if ( v54 )
                  {
                    if ( (unsigned __int64)v54 + 8 < v52 )
                    {
                      v48 = (unsigned __int16 *)((char *)v51 + v54);
                      if ( *v48 < 8u || HIWORD(*((_DWORD *)v48 + 1)) != 0xBEEF || v54 + *v48 > (int)v52 )
                        v48 = 0LL;
                    }
                  }
                  if ( v48 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v48 + 1) == -1091633133 )
                        break;
                      v55 = 0LL;
                      if ( (unsigned __int64)(v48 + 4) <= v53 )
                      {
                        v56 = *v48;
                        v57 = (unsigned __int16 *)((char *)v48 + v56);
                        if ( (unsigned __int64)v48 + v56 <= v53 )
                        {
                          v55 = (unsigned __int16 *)((char *)v48 + v56);
                          if ( (unsigned __int16 *)((char *)v48 + v56) == (unsigned __int16 *)v53
                            || (unsigned __int64)(v57 + 4) > v53
                            || HIWORD(*((_DWORD *)v57 + 1)) != 0xBEEF
                            || (unsigned __int64)v57 + *v57 > v53
                            || v57 < v48 + 4 )
                          {
                            v55 = 0LL;
                          }
                        }
                      }
                      v48 = v55;
                    }
                    while ( v55 );
                  }
                }
              }
              v58 = 0LL;
              v59 = (unsigned __int16)Src;
              if ( (_WORD)Src )
              {
                p_Src = &Src;
                do
                {
                  v61 = p_Src;
                  p_Src = (void **)((char *)p_Src + v59);
                  v59 = *(_WORD *)p_Src;
                }
                while ( *(_WORD *)p_Src );
                v62 = *(unsigned __int16 *)v61;
                v63 = (unsigned __int64)v61 + v62;
                v64 = *(_WORD *)((char *)v61 + v62 - 2);
                if ( v64 )
                {
                  if ( (unsigned __int64)v64 + 8 < v62 )
                  {
                    v58 = (unsigned __int16 *)((char *)v61 + v64);
                    if ( *v58 < 8u || HIWORD(*((_DWORD *)v58 + 1)) != 0xBEEF || v64 + *v58 > (int)v62 )
                      v58 = 0LL;
                  }
                }
                if ( v58 )
                {
                  do
                  {
                    if ( *((_DWORD *)v58 + 1) == -1091633133 )
                      break;
                    v65 = 0LL;
                    if ( (unsigned __int64)(v58 + 4) <= v63 )
                    {
                      v66 = (unsigned __int16 *)((char *)v58 + *v58);
                      if ( (unsigned __int64)v66 <= v63 )
                      {
                        v65 = (unsigned __int16 *)((char *)v58 + *v58);
                        if ( v66 == (unsigned __int16 *)v63
                          || (unsigned __int64)(v66 + 4) > v63
                          || HIWORD(*((_DWORD *)v66 + 1)) != 0xBEEF
                          || (unsigned __int64)v66 + *v66 > v63
                          || v66 < v58 + 4 )
                        {
                          v65 = 0LL;
                        }
                      }
                    }
                    v58 = v65;
                  }
                  while ( v65 );
                }
              }
              v17 = 0;
              if ( v48 )
              {
                if ( v58 )
                {
                  v16 = ILCompareHidden(v9, &Src, 3203334163LL);
                  goto LABEL_19;
                }
                v77 = *(_OWORD *)(v48 + 6);
                v78 = *((_DWORD *)v48 + 7);
                v70 = operator==((__int64)&v77, (__int64)&PKEY_Null);
                v17 = v71;
                LOBYTE(v17) = v70 == 0;
              }
              else if ( v58 )
              {
                v79 = *(_OWORD *)(v58 + 6);
                v80 = *((_DWORD *)v58 + 7);
                v17 = ((unsigned int)operator==((__int64)&v79, (__int64)&PKEY_Null) != 0) - 1;
              }
            }
            else if ( (char *)v15 == (char *)ILCompareHidden )
            {
              v28 = 0LL;
              if ( v9 )
              {
                v29 = *(_WORD *)v9;
                if ( *(_WORD *)v9 )
                {
                  v30 = v9;
                  do
                  {
                    v31 = v30;
                    v30 = (void **)((char *)v30 + v29);
                    v29 = *(_WORD *)v30;
                  }
                  while ( *(_WORD *)v30 );
                  v32 = *(unsigned __int16 *)v31;
                  v33 = (unsigned __int64)v31 + v32;
                  v34 = *(_WORD *)((char *)v31 + v32 - 2);
                  if ( v34 )
                  {
                    if ( (unsigned __int64)v34 + 8 < v32 )
                    {
                      v28 = (unsigned __int16 *)((char *)v31 + v34);
                      if ( *v28 < 8u || HIWORD(*((_DWORD *)v28 + 1)) != 0xBEEF || v34 + *v28 > (int)v32 )
                        v28 = 0LL;
                    }
                  }
                  if ( v28 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v28 + 1) == v14 )
                        break;
                      v35 = 0LL;
                      if ( (unsigned __int64)(v28 + 4) <= v33 )
                      {
                        v36 = *v28;
                        v37 = (unsigned __int16 *)((char *)v28 + v36);
                        if ( (unsigned __int64)v28 + v36 <= v33 )
                        {
                          v35 = (unsigned __int16 *)((char *)v28 + v36);
                          if ( (unsigned __int16 *)((char *)v28 + v36) == (unsigned __int16 *)v33
                            || (unsigned __int64)(v37 + 4) > v33
                            || HIWORD(*((_DWORD *)v37 + 1)) != 0xBEEF
                            || (unsigned __int64)v37 + *v37 > v33
                            || v37 < v28 + 4 )
                          {
                            v35 = 0LL;
                          }
                        }
                      }
                      v28 = v35;
                    }
                    while ( v35 );
                    v9 = v73;
                  }
                }
              }
              v38 = 0LL;
              v39 = (unsigned __int16)Src;
              if ( (_WORD)Src )
              {
                v40 = &Src;
                do
                {
                  v41 = v40;
                  v40 = (void **)((char *)v40 + v39);
                  v39 = *(_WORD *)v40;
                }
                while ( *(_WORD *)v40 );
                v42 = *(unsigned __int16 *)v41;
                v43 = (unsigned __int64)v41 + v42;
                v44 = *(_WORD *)((char *)v41 + v42 - 2);
                if ( v44 )
                {
                  if ( (unsigned __int64)v44 + 8 < v42 )
                  {
                    v38 = (unsigned __int16 *)((char *)v41 + v44);
                    if ( *v38 < 8u || HIWORD(*((_DWORD *)v38 + 1)) != 0xBEEF || v44 + *v38 > (int)v42 )
                      v38 = 0LL;
                  }
                }
                if ( v38 )
                {
                  do
                  {
                    if ( *((_DWORD *)v38 + 1) == v14 )
                      break;
                    v45 = 0LL;
                    if ( (unsigned __int64)(v38 + 4) <= v43 )
                    {
                      v46 = *v38;
                      v47 = (unsigned __int16 *)((char *)v38 + v46);
                      if ( (unsigned __int64)v38 + v46 <= v43 )
                      {
                        v45 = (unsigned __int16 *)((char *)v38 + v46);
                        if ( (unsigned __int16 *)((char *)v38 + v46) == (unsigned __int16 *)v43
                          || (unsigned __int64)(v47 + 4) > v43
                          || HIWORD(*((_DWORD *)v47 + 1)) != 0xBEEF
                          || (unsigned __int64)v47 + *v47 > v43
                          || v47 < v38 + 4 )
                        {
                          v45 = 0LL;
                        }
                      }
                    }
                    v38 = v45;
                  }
                  while ( v45 );
                  v9 = v73;
                }
              }
              v17 = 0;
              if ( v28 )
              {
                if ( v38 )
                {
                  v69 = *v28;
                  if ( *v28 < *v38 )
                  {
                    v17 = -1;
                  }
                  else
                  {
                    if ( v69 <= *v38 )
                    {
                      v16 = memcmp_0(v28, v38, v69 - 2LL);
                      goto LABEL_19;
                    }
                    v17 = 1;
                  }
                }
                else
                {
                  v17 = 1;
                }
              }
              else if ( v38 )
              {
                v17 = -1;
              }
            }
            else
            {
              if ( (char *)v15 == (char *)ILCompareHiddenLibraryEnum )
                v16 = ILCompareHiddenLibraryEnum(v9, &Src, v14);
              else
                v16 = ((__int64 (__fastcall *)(void **, void **, _QWORD))v15)(v9, &Src, v14);
LABEL_19:
              v17 = v16;
            }
            v10 = v17 == 0;
          }
          ++v11;
          ++v12;
          if ( (unsigned __int64)v11 >= 9 )
          {
            v13 = !v10;
            break;
          }
        }
        v8 = v74;
        v7 = Src;
        if ( !v13 )
        {
          v18 = 0x10000000LL;
          v19 = *(_QWORD *)(v75 + 16);
          if ( v9 == &Src )
          {
            LOWORD(v67) = 0;
LABEL_110:
            v7 = Src;
            if ( !(_WORD)v67 )
              return v8;
          }
          else
          {
            v20 = v9;
            v21 = 0;
            v22 = 0LL;
            if ( v9 )
            {
              v22 = 2LL;
              do
              {
                v23 = *(_WORD *)v20;
                if ( !*(_WORD *)v20 )
                  break;
                v22 = v23 + (unsigned int)v22;
                ++v21;
                v20 = (void **)((char *)v20 + v23);
              }
              while ( v20 );
            }
            v24 = &Src;
            v25 = 0LL;
            v26 = 2;
            do
            {
              v27 = *(_WORD *)v24;
              if ( !*(_WORD *)v24 )
                break;
              v26 += v27;
              v25 = (unsigned int)(v25 + 1);
              v24 = (void **)((char *)v24 + v27);
            }
            while ( v24 );
            if ( (_DWORD)v22 == v26 && v21 == (_DWORD)v25 && !memcmp_0(v9, &Src, v22) )
            {
              LOWORD(v67) = 0;
              goto LABEL_110;
            }
            if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD *, __int64))v19)(
                   v19,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   v76,
                   v25) < 0 )
              v18 = 0LL;
            else
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v76[0] + 16LL))(v76[0]);
            v67 = (*(__int64 (__fastcall **)(__int64, __int64, void **, void **))(*(_QWORD *)v19 + 56LL))(
                    v19,
                    v18,
                    v9,
                    &Src);
            v7 = Src;
            if ( v67 >= 0 )
              goto LABEL_110;
          }
        }
      }
    }
  }
  return 0LL;
}
