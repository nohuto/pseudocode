/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800C8AF0
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CF28C (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180147CA8 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E7C24 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        BOOL a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  void *v4; // rbx
  int v8; // eax
  __int64 v9; // r15
  int v10; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rdx
  unsigned int v12; // r11d
  int v13; // r8d
  unsigned __int16 v14; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  int v16; // r10d
  __int64 v17; // r9
  unsigned __int16 v18; // cx
  __int64 v19; // rsi
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  int v23; // eax
  int v24; // r15d
  const struct _ITEMIDLIST_ABSOLUTE *v25; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v26; // rsi
  __int64 v27; // r15
  char *v28; // r13
  size_t v29; // rdi
  int v30; // r15d
  __int64 v31; // r14
  __int64 v32; // r8
  int v33; // eax
  LPMALLOC v34; // rdi
  __int64 v35; // rsi
  __int64 v36; // rsi
  __int64 v38; // [rsp+48h] [rbp-19h]
  __int64 v40; // [rsp+58h] [rbp-9h] BYREF
  __int64 v41; // [rsp+60h] [rbp-1h] BYREF
  BOOL v42[2]; // [rsp+68h] [rbp+7h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v44; // [rsp+78h] [rbp+17h] BYREF

  v42[0] = a1;
  v4 = 0LL;
  v44 = 0LL;
  if ( a2 )
  {
    v41 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v41);
    v9 = v41;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v40 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v10 = 0;
      }
      else
      {
        v11 = a2;
        v12 = 2;
        v13 = 0;
        do
        {
          v14 = *(_WORD *)v11;
          if ( !*(_WORD *)v11 )
            break;
          ++v13;
          v12 += v14;
          v11 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + v14);
        }
        while ( v11 );
        v15 = a3;
        v16 = 0;
        v17 = 0LL;
        if ( a3 )
        {
          v17 = 2LL;
          do
          {
            v18 = *(_WORD *)v15;
            if ( !*(_WORD *)v15 )
              break;
            ++v16;
            v17 = v18 + (unsigned int)v17;
            v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + v18);
          }
          while ( v15 );
        }
        if ( v13 == v16 && v12 == (_DWORD)v17 && !memcmp_0(a2, a3, v12) )
        {
          v10 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, LPMALLOC *, __int64))v9)(
                 v9,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc,
                 v17) < 0 )
          {
            v19 = 0LL;
          }
          else
          {
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v19 = v40;
          }
          v20 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 56LL))(
                  v9,
                  v19,
                  a2,
                  a3);
          v9 = v41;
          v10 = v20;
        }
      }
    }
    if ( v9 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v10 )
    {
      v41 = 0LL;
      if ( (int)STORAGE_SHGetDesktopFolderWorker(&v40) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v21 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v40 + 40LL))(
                  v40,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v41);
        else
          v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v40)(
                  v40,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v41);
        v22 = v21;
        if ( v21 >= 0 && !v41 )
          v22 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        if ( v22 >= 0 )
        {
          *(_QWORD *)v42 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v40) >= 0 )
          {
            if ( a4 && a4->mkid.cb )
              v23 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v40 + 40LL))(
                      v40,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v42);
            else
              v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v40)(
                      v40,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v42);
            v24 = v23;
            if ( v23 >= 0 && !*(_QWORD *)v42 )
              v24 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
            if ( v24 >= 0 )
            {
              if ( a3 )
              {
                v25 = a3;
                v40 = (__int64)a2;
                v26 = a2;
                while ( v25 && *(_WORD *)v25 )
                {
                  if ( !v26 || !*(_WORD *)v26 )
                    goto LABEL_50;
                  v25 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v25 + *(unsigned __int16 *)v25);
                  v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v26 + *(unsigned __int16 *)v26);
                  v40 = (__int64)v26;
                }
                v27 = (unsigned int)((_DWORD)v26 - (_DWORD)a2);
                if ( (int)v27 + 2 >= (unsigned int)v27 )
                {
                  v28 = (char *)CoTaskMemAlloc((unsigned int)(v27 + 2));
                  if ( v28 )
                  {
                    v29 = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      v38 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                              ppMalloc,
                              v28);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                      v26 = (const struct _ITEMIDLIST_ABSOLUTE *)v40;
                      v29 = v38;
                    }
                    memset_0(v28, 0, v29);
                    memcpy_0(v28, a2, (unsigned int)v27);
                    *(_WORD *)&v28[v27] = 0;
                    v40 = 0LL;
                    v30 = STORAGE_SHGetDesktopFolderWorker(&v40);
                    if ( v30 >= 0 )
                      v30 = SHCompareIDs(v40, 0x10000000LL, v28, a3, 0LL);
                    v31 = v40;
                    if ( v40 )
                    {
                      v40 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                    }
                    CoTaskMemFree(v28);
                    if ( !v30 && v26 )
                    {
                      ppMalloc = 0LL;
                      v33 = ReparseRelativeIDListInternal(v41, v26, v32, *(_QWORD *)v42, 1, 0LL, &ppMalloc);
                      v34 = ppMalloc;
                      if ( v33 >= 0 )
                      {
                        SHILCombine(a4, (const ITEMIDLIST *)ppMalloc, &v44);
                        v4 = v44;
                      }
                      CoTaskMemFree(v34);
                    }
                  }
                }
              }
            }
          }
LABEL_50:
          v35 = *(_QWORD *)v42;
          if ( *(_QWORD *)v42 )
          {
            *(_QWORD *)v42 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
          }
        }
      }
      v36 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
    }
    else if ( (!v42[0] || (v42[0] & 0x3000) != 0) && a4 )
    {
      v4 = ILClone(a4);
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v4;
}
