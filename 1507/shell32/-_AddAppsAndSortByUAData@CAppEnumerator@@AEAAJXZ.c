/*
 * XREFs of ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?GetAppID@CCachedAppEntry@@UEBAPEBGXZ @ 0x1800FB7B0 (-GetAppID@CCachedAppEntry@@UEBAPEBGXZ.c)
 *     ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FB7D4 (-_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2594 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CAppEnumerator::_AddAppsAndSortByUAData(CAppEnumerator *this)
{
  size_t v1; // rsi
  int v2; // r12d
  int v3; // edx
  __int64 v4; // r8
  CAppEnumerator *v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r15
  char *v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r14
  struct _ITEMIDLIST_ABSOLUTE *ShortcutPidl; // rbx
  signed int UInt32; // r15d
  SIZE_T v19; // r15
  ITEMIDLIST *v20; // r13
  unsigned __int16 v21; // ax
  struct _ITEMIDLIST_ABSOLUTE *v22; // rcx
  const ITEMIDLIST *v23; // r13
  void *v24; // r14
  __int64 v25; // rax
  __int64 v26; // r13
  const unsigned __int16 *(__fastcall *v27)(CCachedAppEntry *__hidden); // rsi
  const unsigned __int16 *AppID; // r15
  __int64 v29; // r14
  __int64 v30; // rsi
  void *v31; // rcx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v33; // rcx
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  unsigned __int64 v39; // rcx
  LPVOID *v40; // rdi
  int v41; // [rsp+38h] [rbp-D0h]
  void *ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  const ITEMIDLIST *v47; // [rsp+68h] [rbp-A0h]
  STRRET pstr; // [rsp+78h] [rbp-90h] BYREF
  LPMALLOC ppMalloc; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v50[8]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v51; // [rsp+198h] [rbp+90h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A8h] [rbp+A0h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  v5 = this;
  while ( 1 )
  {
    v6 = *((_QWORD *)v5 + 6);
    v45 = v4;
    v41 = v3;
    v7 = *(_QWORD *)(v6 + 32);
    v8 = v7 ? *(_DWORD *)(v7 + 40) : 0;
    if ( v3 >= v8 )
      break;
    if ( v2 < 0 )
      return (unsigned int)v2;
    v9 = *(_QWORD *)(v6 + 16);
    v10 = *(unsigned int *)(*(_QWORD *)(v6 + 32) + 36LL);
    v11 = 0LL;
    if ( (_DWORD)v10 != -1 )
      v11 = v9 + v10;
    if ( *(_DWORD *)(v4 + v11) == -1 )
      v12 = 0LL;
    else
      v12 = v9 + *(unsigned int *)(v4 + v11);
    v13 = (char *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
    {
      v14 = *((_QWORD *)v5 + 7);
      v15 = *((_QWORD *)v5 + 8);
      v16 = *(_QWORD *)(*((_QWORD *)v5 + 6) + 16LL);
      *((_DWORD *)v13 + 20) = -1;
      v13[84] = 0;
      memset_0(v13 + 88, 0, 0x24uLL);
      memset_0(v13 + 8, 0, 0x48uLL);
      *((_DWORD *)v13 + 17) = -1;
      v1 = 0LL;
      *(_QWORD *)v13 = &CCachedAppEntry::`vftable';
      *((_QWORD *)v13 + 16) = 0LL;
      *((_QWORD *)v13 + 17) = 0LL;
      *((_QWORD *)v13 + 18) = 0LL;
      v13[152] = 0;
      *((_QWORD *)v13 + 20) = v16;
      *((_QWORD *)v13 + 21) = v12;
      *((_QWORD *)v13 + 22) = v15;
      *((_QWORD *)v13 + 23) = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *((_DWORD *)v13 + 48) = 0;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v2 = 0;
      ShortcutPidl = CCachedAppEntry::_GetShortcutPidl((CCachedAppEntry *)v13, 0);
      UInt32 = ShortcutPidl == 0LL ? 0x8007000E : 0;
      if ( ShortcutPidl )
      {
        pszBuf[0] = 0;
        LODWORD(v44) = SHCoInitialize();
        ppv = 0LL;
        v47 = 0LL;
        v19 = (unsigned int)ILGetSizeAndDepth(ShortcutPidl, 0LL);
        v20 = (ITEMIDLIST *)CoTaskMemAlloc(v19);
        if ( v20 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v46 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v20);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v1 = v46;
          }
          memset_0(v20, 0, v1);
          memcpy_0(v20, ShortcutPidl, v19);
          v1 = 0LL;
          if ( v20->mkid.cb )
            ILFindLastID(v20)->mkid.cb = 0;
          UInt32 = SHBindToObject(0LL, v20, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          CoTaskMemFree(v20);
          if ( UInt32 < 0 )
          {
            v24 = ppv;
            v23 = v47;
          }
          else
          {
            v21 = *(_WORD *)ShortcutPidl;
            v22 = ShortcutPidl;
            v23 = (const ITEMIDLIST *)ShortcutPidl;
            while ( v21 )
            {
              v23 = (const ITEMIDLIST *)v22;
              v22 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v22 + v21);
              v21 = *(_WORD *)v22;
            }
            v24 = ppv;
          }
          if ( UInt32 >= 0 )
          {
            pszBuf[0] = 0;
            UInt32 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v24 + 88LL))(
                       v24,
                       v23,
                       0x8000LL,
                       &pstr);
            if ( UInt32 >= 0 )
              UInt32 = StrRetToBufW(&pstr, v23, pszBuf, 0x104u);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v1 = 0LL;
          }
        }
        else
        {
          UInt32 = -2147024882;
        }
        if ( !(_DWORD)v44 )
          CoUninitialize();
        if ( UInt32 >= 0 )
        {
          UInt32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (LPVOID *)v13 + 16,
                     (__int64)pszBuf,
                     0xFFFFFFFFFFFFFFFFuLL);
          if ( UInt32 >= 0 )
          {
            v25 = *(_QWORD *)v13;
            v26 = *((_QWORD *)v13 + 23);
            v51 = 0LL;
            v27 = *(const unsigned __int16 *(__fastcall **)(CCachedAppEntry *__hidden))(v25 + 24);
            if ( v27 == CCachedAppEntry::GetAppID )
            {
              AppID = CCachedAppEntry::GetAppID((CCachedAppEntry *)v13);
            }
            else
            {
              v35 = (__int64)v27((CCachedAppEntry *)v13);
              v36 = v51;
              AppID = (const unsigned __int16 *)v35;
              if ( v51 )
              {
                v51 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              }
            }
            v1 = 0LL;
            UInt32 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
                       v26,
                       AppID,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v51);
            if ( UInt32 >= 0 )
              UInt32 = IPropertyStore_GetUInt32(v51, &PKEY_Launcher_AppState, v13 + 192);
            v29 = v51;
            if ( v51 )
            {
              v51 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              v1 = 0LL;
            }
          }
        }
        v5 = this;
      }
      CoTaskMemFree(ShortcutPidl);
      if ( UInt32 >= 0 )
      {
        v37 = *((_QWORD *)v5 + 3);
        v2 = 0;
        if ( v37 != *((_QWORD *)v5 + 5)
          || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                     (char *)v5 + 16,
                     v37 + 1),
              v2 >= 0) )
        {
          v38 = (_QWORD *)(*((_QWORD *)v5 + 2) + 8 * (*((_QWORD *)v5 + 3))++);
          if ( v38 )
            *v38 = v13;
        }
        if ( v2 >= 0 )
          v13 = 0LL;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v13 )
    {
      v30 = *((_QWORD *)v13 + 23);
      if ( v30 )
      {
        *((_QWORD *)v13 + 23) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v31 = (void *)*((_QWORD *)v13 + 16);
      v1 = 0LL;
      if ( v31 )
      {
        CoTaskMemFree(v31);
        *((_QWORD *)v13 + 16) = 0LL;
      }
      *((_QWORD *)v13 + 17) = 0LL;
      *((_QWORD *)v13 + 18) = 0LL;
      *(_QWORD *)v13 = &CAppEntryBase::`vftable';
      CoTaskMemFree(*((LPVOID *)v13 + 1));
      CoTaskMemFree(*((LPVOID *)v13 + 2));
      CoTaskMemFree(*((LPVOID *)v13 + 3));
      memset_0(v13 + 8, 0, 0x48uLL);
      *((_DWORD *)v13 + 17) = -1;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v13);
    }
    v3 = v41 + 1;
    v4 = v45 + 4;
  }
  if ( v2 >= 0 )
  {
    v33 = *((_QWORD *)v5 + 3);
    v2 = 0;
    if ( v33 > 1 )
    {
      v39 = v33 >> 1;
      v40 = (LPVOID *)((char *)v5 + 32);
      *((_QWORD *)v5 + 4) = 0LL;
      if ( is_mul_ok(v39, 8uLL) )
      {
        v2 = CTCoAllocPolicy::Realloc((void *)v39, (v39 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v39, (void **)v5 + 4);
        if ( v2 >= 0 )
        {
          CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeSort<CAppEntryBase::CompareByUAInfo>(
            (char *)v5 + 16,
            v50,
            0LL,
            *((_QWORD *)v5 + 3));
          CoTaskMemFree(*v40);
          *v40 = 0LL;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v2;
}
