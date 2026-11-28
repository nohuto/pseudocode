/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18011C2E4
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18011C610 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18011CC8C (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802A2628 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // r14
  unsigned int *Ptr; // rax
  unsigned int *v7; // r13
  LPCWSTR *v8; // rsi
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  LONGLONG llVal; // rcx
  HANDLE FirstFileW; // rcx
  FILETIME ftCreationTime; // rax
  __int64 v16; // rdi
  unsigned __int16 *v17; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *FileNameW; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h]
  VARIANTARG pvarg; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v25[526]; // [rsp+2C2h] [rbp+1C2h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    pszPath = 0;
    v7 = Ptr;
    memset_0(v25, 0, 0x206uLL);
    StringCchCopyW((char *)&pszPath, 260LL, (char *)v7 + 36);
    FileNameW = PathFindFileNameW(&pszPath);
    v8 = 0LL;
    for ( i = 0; i < **((_DWORD **)this + 11); ++i )
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), i);
      v8 = ItemPtr;
      if ( ItemPtr && !lstrcmpiW(FileNameW, ItemPtr[1]) )
        break;
    }
    if ( i < **((_DWORD **)this + 11) && v8 )
    {
      IDControlCreate(
        *v8,
        -v7[6],
        (const unsigned __int16 *)v7 + v7[7] + 18,
        (const unsigned __int16 *)v7 + v7[8] + 18,
        0,
        a2);
      if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
        goto LABEL_23;
      v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
      v17 = 0LL;
      v19 = (unsigned __int16 *)v7 + v7[7] + 18;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (**v11)(v11, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v21) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v21 + 136LL))(
                v21,
                *a2,
                &PKEY_ApplicationName,
                &pvarg);
        llVal = 0LL;
        if ( v12 >= 0 )
          llVal = pvarg.llVal;
        v17 = (unsigned __int16 *)llVal;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( CPL_DoesPolicyAllow(v19, FileNameW, v17) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_23:
        if ( ((_BYTE)v8[2] & 1) == 0 )
        {
          FirstFileW = FindFirstFileW(*v8, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_34;
          ftCreationTime = FindFileData.ftCreationTime;
          *((_DWORD *)v8 + 4) |= 1u;
          *(LPCWSTR *)((char *)v8 + 20) = (LPCWSTR)ftCreationTime;
          *((_DWORD *)v8 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v8 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime((const FILETIME *)((char *)v8 + 20), (const FILETIME *)v7 + 1)
          || *((_DWORD *)v8 + 7) != v7[4]
          || *((_DWORD *)v8 + 8) != v7[5] )
        {
          *((_DWORD *)v8 + 4) |= 8u;
          goto LABEL_34;
        }
        *((_DWORD *)v8 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v16 = *((_QWORD *)this + 6);
        v22 = 0;
        if ( !v16
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               *a2,
               0x100000LL,
               0LL,
               &v22) < 0
          || (v22 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v8 + 4) |= 2u;
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
    }
    else
    {
LABEL_34:
      if ( (v7[1] & 1) == 0 )
        LocalFree(v7);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
