/*
 * XREFs of ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F8890
 * Callers:
 *     ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x1800F79E4 (-_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_AB.c)
 * Callees:
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall CAppEnumFilter::GetRestrictionIndexForShortcut(CAppEnumFilter *this, const ITEMIDLIST *a2)
{
  const ITEMIDLIST **v2; // r14
  unsigned int v3; // r12d
  wchar_t **i; // r15
  const ITEMIDLIST *v6; // rsi
  int v7; // eax
  __int64 v8; // r14
  int v9; // edi
  const ITEMIDLIST *v10; // rdx
  int v11; // r10d
  unsigned int v12; // ecx
  const ITEMIDLIST *v13; // rdx
  int v14; // r8d
  __int64 v15; // r9
  int v16; // eax
  __int64 v18; // rdi
  int v19; // eax
  const ITEMIDLIST **v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF

  v2 = (const ITEMIDLIST **)((char *)this + 32);
  v3 = 0;
  v20 = (const ITEMIDLIST **)((char *)this + 32);
  for ( i = &off_18064C6D0; ; i += 3 )
  {
    v6 = *v2;
    if ( !*v2 )
    {
      if ( SHGetKnownFolderIDList((const KNOWNFOLDERID *const)*(i - 1), 0, 0LL, &ppidl) < 0 )
        goto LABEL_21;
      if ( *i )
      {
        if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, wchar_t *, _QWORD, LPCITEMIDLIST *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 0LL,
                 0LL,
                 *i,
                 0LL,
                 &pidl2,
                 0LL) >= 0 )
          {
            v6 = ILCombine(ppidl, pidl2);
            CoTaskMemFree((LPVOID)pidl2);
          }
          v18 = *(_QWORD *)SecuritySet;
          *v2 = v6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      else
      {
        v6 = ILClone(ppidl);
      }
      CoTaskMemFree(ppidl);
      if ( !v6 )
        goto LABEL_21;
    }
    if ( *i )
      break;
    if ( ILIsParent(v6, a2, 0) )
      return v3;
LABEL_21:
    ++v2;
    ++v3;
    v20 = v2;
    if ( v3 >= 3 )
      return 0xFFFFFFFFLL;
  }
  v25 = 0LL;
  v7 = STORAGE_SHGetDesktopFolderWorker(&v25);
  v8 = v25;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( a2 == v6 )
      goto LABEL_36;
    v10 = a2;
    v11 = 0;
    v12 = 0;
    if ( a2 )
    {
      v12 = 2;
      do
      {
        if ( !v10->mkid.cb )
          break;
        ++v11;
        v12 += v10->mkid.cb;
        v10 = (const ITEMIDLIST *)((char *)v10 + v10->mkid.cb);
      }
      while ( v10 );
    }
    v13 = v6;
    v14 = 0;
    v15 = 2LL;
    do
    {
      if ( !v13->mkid.cb )
        break;
      ++v14;
      v15 = v13->mkid.cb + (unsigned int)v15;
      v13 = (const ITEMIDLIST *)((char *)v13 + v13->mkid.cb);
    }
    while ( v13 );
    if ( v11 == v14 && v12 == (_DWORD)v15 && (v19 = memcmp_0(a2, v6, v12)) == 0 )
    {
LABEL_36:
      v9 = 0;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *, __int64))v8)(
             v8,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v21,
             v15) < 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, const ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(
                v8,
                0LL,
                a2,
                v6);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, const ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(
                v8,
                0x10000000LL,
                a2,
                v6);
      }
      v8 = v25;
      v9 = v16;
    }
  }
  if ( v8 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 )
  {
    v2 = v20;
    goto LABEL_21;
  }
  return v3;
}
