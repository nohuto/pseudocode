/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x18030F420
 * Callers:
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x18030E1D0 (-InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z.c)
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x18030E660 (-PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1800B38A8 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x18030DAF4 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x18030DED4 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x18030F1E0 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1804F9140 (SHGetFilterNameForIDList.c)
 */

__int64 __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT a5,
        int a6,
        BOOL a7,
        char a8)
{
  unsigned int v8; // r15d
  unsigned int v9; // esi
  int v10; // r14d
  int v11; // edi
  struct IUnknown *v12; // r8
  int v13; // r12d
  __int64 v14; // r9
  int v15; // r13d
  int v16; // ebx
  HMENU v17; // rdi
  struct IShellTravelLogUI *v19; // r14
  CTravelLog *v20; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  CTravelLog *v22; // rcx
  LPITEMIDLIST ID; // rax
  HMENU v24; // rdi
  CTravelLog *v25; // r13
  int v26; // ebx
  __int64 v27; // rdi
  CTravelLog *v28; // rcx
  CTravelLog *v29; // r13
  int v30; // ebx
  unsigned int v31; // r15d
  struct CTravelEntry *v34; // [rsp+48h] [rbp-B8h] BYREF
  HMENU v35; // [rsp+50h] [rbp-B0h]
  struct IShellTravelLogUI *v36; // [rsp+58h] [rbp-A8h]
  CTravelLog *v37; // [rsp+60h] [rbp-A0h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v41[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v42[264]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = a7;
  v9 = 0;
  v10 = a7 - a6 + 1;
  v35 = a3;
  v11 = a8 & 1;
  v36 = a4;
  LODWORD(v39) = v11;
  v12 = a2;
  v13 = 0;
  v37 = this;
  if ( (a8 & 1) != 0 )
    v10 = a7 - a6;
  v14 = 2LL;
  v15 = a8 & 0x31;
  LODWORD(pidl) = v15;
  if ( v15 == 49 )
  {
    v16 = v10 / 2;
    v10 -= v10 / 2;
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_14;
    v16 = v10;
    v10 = 0;
  }
  LODWORD(pv) = v10;
  if ( v16 > 0 )
  {
    v17 = v35;
    v19 = v36;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, v16, &v34) >= 0 )
      {
        CTravelEntry::GetDisplayName(v34, (char *)v41, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem(v20, v17, v19, a5, v8, v41, 4u) >= 0 )
          ++v13;
      }
      this = v37;
      --v16;
      --v8;
    }
    while ( v16 > 0 );
    v10 = (int)pv;
    v11 = v39;
    v15 = (int)pidl;
    v12 = a2;
  }
LABEL_14:
  if ( v11 )
  {
    lpVtbl = v12->lpVtbl;
    v41[0] = 0;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, __int64))lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v39,
           v14) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v39 + 112LL))(v39, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v39 + 24LL))(
               v39,
               0LL,
               v42,
               260LL) < 0 )
        {
          if ( pidl )
          {
            ID = ILFindLastID(pidl);
            if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
            {
              StringCchCopyW((char *)v41, 40LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            if ( !v41[0] )
              GetUnescapedUrlIfAppropriate(pidl, v41, 0x28u);
          }
        }
        else
        {
          StringCchCopyW((char *)v41, 40LL, (char *)v42);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v24 = v35;
    if ( v41[0] && (int)CTravelLog::_InsertTravelLogItem(v22, v35, v36, a5, v8, v41, 1u) >= 0 )
    {
      ++v13;
      --v8;
    }
  }
  else
  {
    v24 = v35;
  }
  if ( v15 == 49 )
  {
    if ( v10 >= 1 )
    {
      v25 = v37;
      v26 = -1;
      v27 = (unsigned int)v10;
      do
      {
        if ( (int)CTravelLog::_FindEntryByOffset(v25, a2, v26, &v34) >= 0 )
        {
          CTravelEntry::GetDisplayName(v34, (char *)v41, 0x28u);
          if ( (int)CTravelLog::_InsertTravelLogItem(v28, v35, v36, a5, v8, v41, 2u) >= 0 )
            ++v13;
        }
        --v26;
        --v8;
        --v27;
      }
      while ( v27 );
    }
  }
  else if ( v10 )
  {
    v29 = v37;
    v30 = -v10;
    v31 = v8 - v10;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(v29, a2, v30, &v34) >= 0 )
      {
        CTravelEntry::GetDisplayName(v34, (char *)v41, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem((CTravelLog *)v41, v24, v36, a5, v31 + v10, v41, 2u) >= 0 )
          ++v13;
      }
      ++v30;
      --v10;
    }
    while ( v10 );
  }
  LOBYTE(v9) = v13 <= 0;
  return v9;
}
