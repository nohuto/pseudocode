/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCloneCB @ 0x1800AD0AC (ILCloneCB.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B0260 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800CADA0 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ILCompareHiddenString @ 0x1800D2F20 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800D3170 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x1800D33A0 (ILCompareHiddenStackData.c)
 *     ILCompareHidden @ 0x1800D35F0 (ILCompareHidden.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1801E7CB8 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ReparseRelativeIDList @ 0x1804E84D4 (ReparseRelativeIDList.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  __int64 v6; // r14
  const ITEMIDLIST *v7; // rax
  _WORD *v8; // r15
  _WORD *v9; // r12
  size_t v10; // r13
  ITEMIDLIST *v11; // rsi
  int v12; // eax
  __int64 v13; // r14
  int v14; // edi
  unsigned __int16 *v15; // rdx
  __int64 v16; // r9
  int v17; // r8d
  unsigned __int16 v18; // cx
  unsigned __int16 *v19; // rdx
  int v20; // r11d
  int v21; // r10d
  unsigned __int16 v22; // cx
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // r14d
  int v27; // eax
  int v28; // r14d
  _WORD *v29; // rcx
  __int64 v30; // r14
  char *v31; // r15
  int v32; // eax
  struct _ITEMIDLIST_ABSOLUTE *v33; // r14
  int v34; // edi
  int v35; // r9d
  unsigned __int16 *v36; // rdx
  unsigned int v37; // r10d
  int v38; // r11d
  unsigned __int16 v39; // cx
  unsigned __int16 *v40; // rdx
  int v41; // r8d
  unsigned __int16 v42; // cx
  __int64 v43; // r8
  int v44; // eax
  void *v45; // rbx
  LPCITEMIDLIST v46; // r12
  unsigned int v47; // r15d
  LPCITEMIDLIST v48; // rdx
  int v49; // r8d
  USHORT cb; // cx
  __int64 v51; // r14
  unsigned __int16 *v52; // rdx
  unsigned __int16 v53; // ax
  struct _ITEMIDLIST_RELATIVE *v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v57; // rbx
  _WORD *v58; // rdi
  const struct _ITEMIDLIST_RELATIVE *v59; // r15
  ITEMIDLIST *v60; // r14
  int v61; // r12d
  const struct CNotifyEvent *v62; // r15
  int v63; // edi
  ITEMIDLIST *v64; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v65; // r14
  struct _ITEMIDLIST_ABSOLUTE *v66; // r13
  ITEMIDLIST *v67; // r13
  _WORD *v68; // rax
  char *v69; // rax
  BOOL v70; // r14d
  const DWORD *v71; // rdi
  int v72; // r15d
  __int64 (__fastcall *v73)(char *, ITEMIDLIST *, _QWORD); // r14
  int v74; // eax
  __int64 v75; // rdi
  int v76; // eax
  void *v77; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v78; // rdi
  int v79; // eax
  _WORD *v80; // rax
  int v81; // r8d
  int v82; // eax
  void *v83; // rdi
  int ppv; // [rsp+20h] [rbp-E0h]
  struct _ITEMIDLIST_RELATIVE *v85; // [rsp+50h] [rbp-B0h]
  char *pv; // [rsp+58h] [rbp-A8h]
  ITEMIDLIST *v88; // [rsp+68h] [rbp-98h]
  __int64 v89; // [rsp+70h] [rbp-90h] BYREF
  __int64 v90; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v91; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v92; // [rsp+88h] [rbp-78h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v93; // [rsp+90h] [rbp-70h] BYREF
  __int64 v94; // [rsp+98h] [rbp-68h] BYREF
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-60h] BYREF
  void *Buf2; // [rsp+A8h] [rbp-58h] BYREF
  int v97[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *Src; // [rsp+B8h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+C8h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v101; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v102; // [rsp+D8h] [rbp-28h] BYREF

  v93 = this;
  if ( !(unsigned int)CAnyAlias::_OptionallySendUpdate(this, a2) && (*(_DWORD *)a2 & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)this + 27) )
    {
      SHBindToObject(
        0LL,
        *((LPCITEMIDLIST *)this + 11),
        0LL,
        &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164,
        (void **)this + 12);
      *((_DWORD *)this + 27) = 1;
    }
    v6 = *((_QWORD *)this + 12);
    if ( !v6 )
    {
      v7 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
      v8 = (_WORD *)*((_QWORD *)this + 1);
      pidl = v7;
      LODWORD(v7) = *(_DWORD *)a2;
      v9 = (_WORD *)*((_QWORD *)a2 + 1);
      v10 = 0LL;
      Buf2 = v8;
      v11 = 0LL;
      Src = v9;
      v97[0] = (int)v7;
      v85 = 0LL;
      v101 = 0LL;
      if ( v9 )
      {
        v102 = 0LL;
        v12 = STORAGE_SHGetDesktopFolderWorker(&v102);
        v13 = v102;
        v14 = v12;
        if ( v12 >= 0 )
        {
          if ( v9 == v8 )
          {
            v14 = 0;
          }
          else
          {
            v15 = v9;
            v16 = 2LL;
            v17 = 0;
            do
            {
              v18 = *v15;
              if ( !*v15 )
                break;
              ++v17;
              v16 = v18 + (unsigned int)v16;
              v15 = (unsigned __int16 *)((char *)v15 + v18);
            }
            while ( v15 );
            v19 = v8;
            v20 = 0;
            v21 = 0;
            if ( v8 )
            {
              v21 = 2;
              do
              {
                v22 = *v19;
                if ( !*v19 )
                  break;
                ++v20;
                v21 += v22;
                v19 = (unsigned __int16 *)((char *)v19 + v22);
              }
              while ( v19 );
            }
            if ( v17 == v20 && (_DWORD)v16 == v21 && !memcmp_0(v9, v8, (unsigned int)v16) )
            {
              v14 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *, __int64))v13)(
                     v13,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v90,
                     v16) < 0 )
              {
                v23 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
                v23 = 0x10000000LL;
              }
              v24 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v13 + 56LL))(
                      v13,
                      v23,
                      v9,
                      v8);
              v13 = v102;
              v14 = v24;
            }
          }
        }
        if ( v13 )
        {
          v102 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( v14 )
        {
          *(_QWORD *)SecuritySet = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v94) >= 0 )
          {
            if ( v8 && *v8 )
              v25 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v94 + 40LL))(
                      v94,
                      v8,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      SecuritySet);
            else
              v25 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v94)(
                      v94,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      SecuritySet);
            v26 = v25;
            if ( v25 >= 0 && !*(_QWORD *)SecuritySet )
              v26 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
            if ( v26 >= 0 )
            {
              *(_QWORD *)v97 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v101) >= 0 )
              {
                if ( pidl && pidl->mkid.cb )
                  v27 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, _QWORD, GUID *, int *))(*(_QWORD *)v101 + 40LL))(
                          v101,
                          pidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          v97);
                else
                  v27 = (**(__int64 (__fastcall ***)(struct _ITEMIDLIST_RELATIVE *, GUID *, int *))v101)(
                          v101,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          v97);
                v28 = v27;
                if ( v27 >= 0 && !*(_QWORD *)v97 )
                  v28 = -2147467259;
                (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v101 + 16LL))(v101);
                if ( v28 >= 0 )
                {
                  if ( v8 )
                  {
                    v29 = v8;
                    while ( v29 && *v29 )
                    {
                      if ( !v9 || !*v9 )
                        goto LABEL_77;
                      v29 = (_WORD *)((char *)v29 + (unsigned __int16)*v29);
                      v9 = (_WORD *)((char *)v9 + (unsigned __int16)*v9);
                    }
                    v30 = (unsigned int)((_DWORD)v9 - (_DWORD)Src);
                    if ( (int)v30 + 2 >= (unsigned int)v30 )
                    {
                      v31 = (char *)CoTaskMemAlloc((unsigned int)(v30 + 2));
                      if ( v31 )
                      {
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                  ppMalloc,
                                  v31);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v31, 0, v10);
                        memcpy_0(v31, Src, (unsigned int)v30);
                        *(_WORD *)&v31[v30] = 0;
                        v91 = 0LL;
                        v32 = STORAGE_SHGetDesktopFolderWorker(&v91);
                        v33 = v91;
                        v34 = v32;
                        if ( v32 >= 0 )
                        {
                          if ( v31 == Buf2 )
                          {
                            v34 = 0;
                          }
                          else
                          {
                            v35 = 2;
                            v36 = (unsigned __int16 *)v31;
                            v37 = 2;
                            v38 = 0;
                            do
                            {
                              v39 = *v36;
                              if ( !*v36 )
                                break;
                              ++v38;
                              v37 += v39;
                              v36 = (unsigned __int16 *)((char *)v36 + v39);
                            }
                            while ( v36 );
                            v40 = (unsigned __int16 *)Buf2;
                            v41 = 0;
                            do
                            {
                              v42 = *v40;
                              if ( !*v40 )
                                break;
                              ++v41;
                              v35 += v42;
                              v40 = (unsigned __int16 *)((char *)v40 + v42);
                            }
                            while ( v40 );
                            if ( v37 == v35 && v38 == v41 && !memcmp_0(v31, Buf2, v37) )
                            {
                              v34 = 0;
                            }
                            else
                            {
                              if ( (**(int (__fastcall ***)(struct _ITEMIDLIST_ABSOLUTE *, GUID *, __int64 *))v33)(
                                     v33,
                                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     &v89) < 0 )
                              {
                                v75 = 0LL;
                              }
                              else
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
                                v75 = 0x10000000LL;
                              }
                              v76 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, char *, void *))(*(_QWORD *)v33 + 56LL))(
                                      v33,
                                      v75,
                                      v31,
                                      Buf2);
                              v33 = v91;
                              v34 = v76;
                            }
                          }
                        }
                        if ( v33 )
                        {
                          v91 = 0LL;
                          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v33 + 16LL))(v33);
                        }
                        CoTaskMemFree(v31);
                        if ( !v34 && v9 )
                        {
                          Src = 0LL;
                          v44 = ReparseRelativeIDListInternal(
                                  *(_QWORD *)SecuritySet,
                                  v9,
                                  v43,
                                  *(_QWORD *)v97,
                                  1,
                                  0LL,
                                  &Src);
                          v45 = Src;
                          if ( v44 >= 0 )
                          {
                            v46 = pidl;
                            if ( pidl )
                            {
                              if ( Src )
                              {
                                v47 = 2;
                                v48 = pidl;
                                v49 = 2;
                                do
                                {
                                  cb = v48->mkid.cb;
                                  if ( !v48->mkid.cb )
                                    break;
                                  v49 += cb;
                                  v48 = (LPCITEMIDLIST)((char *)v48 + cb);
                                }
                                while ( v48 );
                                v51 = (unsigned int)(v49 - 2);
                                v52 = (unsigned __int16 *)Src;
                                do
                                {
                                  v53 = *v52;
                                  if ( !*v52 )
                                    break;
                                  v47 += v53;
                                  v52 = (unsigned __int16 *)((char *)v52 + v53);
                                }
                                while ( v52 );
                                v54 = (struct _ITEMIDLIST_RELATIVE *)CoTaskMemAlloc(v47 + (unsigned int)v51);
                                v85 = v54;
                                v11 = (ITEMIDLIST *)v54;
                                if ( v54 )
                                {
                                  memset_0(v54, 0, v47 + (unsigned int)v51);
                                  memcpy_0(v11, v46, (unsigned int)v51);
                                  memcpy_0((char *)v11 + v51, v45, v47);
                                }
                              }
                              else
                              {
                                v11 = ILClone(pidl);
                                v85 = (struct _ITEMIDLIST_RELATIVE *)v11;
                              }
                            }
                            else if ( Src )
                            {
                              v11 = ILClone((LPCITEMIDLIST)Src);
                              v85 = (struct _ITEMIDLIST_RELATIVE *)v11;
                            }
                            else
                            {
                              v85 = 0LL;
                            }
                          }
                          CoTaskMemFree(v45);
                        }
                      }
                    }
                  }
                }
              }
LABEL_77:
              v55 = *(_QWORD *)v97;
              if ( *(_QWORD *)v97 )
              {
                *(_QWORD *)v97 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
              }
            }
          }
          v56 = *(_QWORD *)SecuritySet;
          if ( *(_QWORD *)SecuritySet )
          {
            *(_QWORD *)SecuritySet = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
          }
        }
        else if ( !v97[0] || (v97[0] & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, &v101);
          v11 = (ITEMIDLIST *)v101;
          v85 = v101;
        }
      }
      CoTaskMemFree(0LL);
      v57 = 0LL;
      v92 = 0LL;
      v58 = (_WORD *)*((_QWORD *)a2 + 2);
      v59 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v93 + 11);
      v60 = (ITEMIDLIST *)*((_QWORD *)v93 + 1);
      v61 = *(_DWORD *)a2;
      if ( v58 )
      {
        if ( ILIsEqual(*((LPCITEMIDLIST *)a2 + 2), *((LPCITEMIDLIST *)v93 + 1)) )
        {
          if ( !v61 || (v61 & 0x3000) != 0 )
          {
            SHILClone(v59, &v92);
            v57 = v92;
          }
        }
        else
        {
          pidl = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pidl);
          if ( SHBindToObject(0LL, v60, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl) >= 0 )
          {
            Src = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Src);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v59, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &Src) >= 0 )
            {
              v80 = ILIsParent(v60, v58, 0);
              if ( v80 )
              {
                Buf2 = 0LL;
                v82 = ReparseRelativeIDList((_DWORD)pidl, (_DWORD)v80, v81, (_DWORD)Src, ppv, (__int64)&Buf2);
                v83 = Buf2;
                if ( v82 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)v59, (const ITEMIDLIST *)Buf2, &v92);
                  v57 = v92;
                }
                CoTaskMemFree(v83);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Src);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pidl);
        }
      }
      CoTaskMemFree(0LL);
      v62 = a2;
      v63 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 && v11 && v57 )
        goto LABEL_85;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
        goto LABEL_91;
      if ( v11 )
      {
LABEL_85:
        v64 = v11;
        v88 = v11;
      }
      else
      {
        if ( !v57 )
          goto LABEL_91;
        v64 = (ITEMIDLIST *)*((_QWORD *)a2 + 1);
        v88 = v64;
      }
      if ( v57 )
      {
        v65 = v57;
        Buf2 = v57;
      }
      else
      {
        Buf2 = (void *)*((_QWORD *)a2 + 2);
        v65 = (const struct _ITEMIDLIST_ABSOLUTE *)Buf2;
      }
      v66 = v93;
      if ( *((_DWORD *)v93 + 28)
        && *((_DWORD *)v93 + 30) == 5
        && (v63 == 0x20000 || v63 == 16)
        && ILIsEqual(v64, *((LPCITEMIDLIST *)v93 + 11)) )
      {
        goto LABEL_91;
      }
      if ( (*((_DWORD *)a2 + 7) & 0x4000) != 0 && v63 == *(_DWORD *)a2 )
      {
        if ( v64 )
        {
          v67 = (ITEMIDLIST *)*((_QWORD *)v66 + 1);
          v68 = ILIsParent(v67, v64, 0);
          if ( v68 )
          {
            v69 = ILCloneCB(v64, (unsigned int)((_DWORD)v68 - (_DWORD)v64));
            pv = v69;
            if ( v69 )
            {
              v70 = ILIsEqual((LPCITEMIDLIST)v69, v67);
              if ( v70 )
              {
                v71 = &dword_18063B4C0;
                v70 = 1;
                v72 = 0;
                do
                {
                  if ( !v70 )
                    break;
                  if ( (v71[4] & 0xFFFFFFFE) != 0 )
                  {
                    v73 = (__int64 (__fastcall *)(char *, ITEMIDLIST *, _QWORD))*((_QWORD *)v71 + 1);
                    if ( (char *)v73 == (char *)ILCompareHidden )
                    {
                      v74 = ILCompareHidden(pv, v67, *v71);
                    }
                    else if ( (char *)v73 == (char *)ILCompareHiddenString )
                    {
                      v74 = ILCompareHiddenString(pv, v67, *v71);
                    }
                    else if ( (char *)v73 == (char *)ILCompareHiddenStackData )
                    {
                      v74 = ILCompareHiddenStackData(pv, v67, *v71);
                    }
                    else if ( (char *)v73 == (char *)ILCompareHiddenLibraryEnum )
                    {
                      v74 = ILCompareHiddenLibraryEnum(pv, v67, *v71);
                    }
                    else
                    {
                      v74 = v73(pv, v67, *v71);
                    }
                    v70 = v74 == 0;
                  }
                  ++v72;
                  v71 += 6;
                }
                while ( (unsigned __int64)v72 < 9 );
                v57 = v92;
                v11 = (ITEMIDLIST *)v85;
                v64 = v88;
                v62 = a2;
              }
              CoTaskMemFree(pv);
              if ( v70 )
                goto LABEL_91;
            }
          }
          v66 = v93;
        }
        if ( Buf2 )
        {
          if ( (unsigned int)ILIsParentIncludingHidden(
                               *((const struct _ITEMIDLIST_ABSOLUTE **)v66 + 1),
                               (const struct _ITEMIDLIST_ABSOLUTE *)Buf2,
                               0LL) )
            goto LABEL_91;
          v65 = (const struct _ITEMIDLIST_ABSOLUTE *)Buf2;
        }
        else
        {
          v65 = 0LL;
        }
      }
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)v66 + 6),
        *(_DWORD *)v62,
        0x4000u,
        (const struct _ITEMIDLIST_ABSOLUTE *)v64,
        v65,
        *((_DWORD *)v62 + 6));
LABEL_91:
      CoTaskMemFree(v11);
      CoTaskMemFree(v57);
      return;
    }
    v77 = (void *)*((_QWORD *)a2 + 1);
    v78 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
    v92 = 0LL;
    v91 = 0LL;
    v79 = *(_DWORD *)a2 & 0x7FFFFFFF;
    Buf2 = v77;
    SecuritySet[0] = v79;
    v93 = v78;
    v97[0] = -1;
    if ( (*(int (__fastcall **)(__int64, BOOL *, void *, struct _ITEMIDLIST_ABSOLUTE *, void **, struct _ITEMIDLIST_ABSOLUTE **, int *, struct _ITEMIDLIST_ABSOLUTE **, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v6 + 24LL))(
           v6,
           SecuritySet,
           v77,
           v78,
           &Buf2,
           &v93,
           v97,
           &v92,
           &v91) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(
             this,
             a2,
             SecuritySet[0],
             (const struct _ITEMIDLIST_ABSOLUTE *)Buf2,
             v93) )
      {
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)this + 6),
          SecuritySet[0],
          0x4000u,
          (const struct _ITEMIDLIST_ABSOLUTE *)Buf2,
          v93,
          *((_DWORD *)a2 + 6));
      }
      if ( v97[0] != -1 && CAnyAlias::_OkayToNotifyTranslatedEvent(this, a2, v97[0], v92, v91) )
        CChangeNotify::NotifyEvent(*((CChangeNotify **)this + 6), v97[0], 0x4000u, v92, v91, *((_DWORD *)a2 + 6));
      if ( Buf2 != *((void **)a2 + 1) )
        CoTaskMemFree(Buf2);
      if ( v93 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 2) )
        CoTaskMemFree(v93);
      CoTaskMemFree(v92);
      CoTaskMemFree(v91);
    }
  }
}
