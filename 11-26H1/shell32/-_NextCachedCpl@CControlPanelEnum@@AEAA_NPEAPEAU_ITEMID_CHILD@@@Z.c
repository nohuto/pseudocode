/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EB6EC
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E94A0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803714D8 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // r12
  unsigned int *Ptr; // rsi
  const WCHAR *FileNameW; // r13
  LPCWSTR *v7; // rbx
  int v8; // r14d
  struct _DSA *v9; // rax
  LPCWSTR *ItemPtr; // rax
  const unsigned __int16 *v11; // r13
  const unsigned __int16 *bstrVal; // r14
  HANDLE FirstFileW; // rcx
  __int64 v14; // rcx
  unsigned __int16 *v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  VARIANTARG v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW(pszPath, 0x104uLL, (unsigned __int16 *)Ptr + 18);
    FileNameW = PathFindFileNameW(pszPath);
    v16 = (unsigned __int16 *)FileNameW;
    v7 = 0LL;
    v8 = 0;
    v9 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( *(int *)v9 > 0 )
    {
      do
      {
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v9, v8);
        v7 = ItemPtr;
        if ( ItemPtr && !lstrcmpiW(FileNameW, ItemPtr[1]) )
          break;
        ++v8;
        v9 = (struct _DSA *)*((_QWORD *)this + 11);
      }
      while ( v8 < *(_DWORD *)v9 );
    }
    if ( v8 < **((_DWORD **)this + 11) && v7 )
    {
      IDControlCreate(
        *v7,
        -Ptr[6],
        (const unsigned __int16 *)Ptr + Ptr[7] + 18,
        (const unsigned __int16 *)Ptr + Ptr[8] + 18,
        0,
        a2);
      if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      {
        v11 = (const unsigned __int16 *)Ptr + Ptr[7] + 18;
        bstrVal = 0LL;
        memset(&v18, 0, sizeof(v18));
        v18.vt = 0;
        v17 = 0LL;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
               *((_QWORD *)this + 6),
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v17) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v17 + 136LL))(
                 v17,
                 *a2,
                 &PKEY_ApplicationName,
                 &v18) >= 0 )
            bstrVal = v18.bstrVal;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( CPL_DoesPolicyAllow(v11, v16, bstrVal) )
        {
          ATL::CComVariant::Clear(&v18);
          goto LABEL_18;
        }
        ILFree((LPITEMIDLIST)*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v7 + 4) |= 2u;
        ATL::CComVariant::Clear(&v18);
      }
      else
      {
LABEL_18:
        if ( ((_BYTE)v7[2] & 1) == 0 )
        {
          memset_0(&FindFileData, 0, sizeof(FindFileData));
          FirstFileW = FindFirstFileW(*v7, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_29;
          *((_DWORD *)v7 + 4) |= 1u;
          *(LPCWSTR *)((char *)v7 + 20) = (LPCWSTR)FindFileData.ftCreationTime;
          *((_DWORD *)v7 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v7 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime((const FILETIME *)((char *)v7 + 20), (const FILETIME *)Ptr + 1)
          || *((_DWORD *)v7 + 7) != Ptr[4]
          || *((_DWORD *)v7 + 8) != Ptr[5] )
        {
          *((_DWORD *)v7 + 4) |= 8u;
          goto LABEL_29;
        }
        *((_DWORD *)v7 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v19 = 0;
        v14 = *((_QWORD *)this + 6);
        if ( !v14
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(
               v14,
               *a2,
               0x100000LL,
               0LL,
               &v19) < 0
          || (v19 & 0x100000) == 0 )
        {
          return 1;
        }
        ILFree((LPITEMIDLIST)*a2);
        *a2 = 0LL;
      }
    }
    else
    {
LABEL_29:
      if ( (Ptr[1] & 1) == 0 )
        LocalFree(Ptr);
      DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
