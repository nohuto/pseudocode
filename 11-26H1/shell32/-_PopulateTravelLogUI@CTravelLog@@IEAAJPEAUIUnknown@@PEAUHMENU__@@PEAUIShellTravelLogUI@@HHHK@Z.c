/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0
 * Callers:
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x1800A4F30 (-PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z.c)
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x180458560 (-InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1800A5994 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x1800A5A4C (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1800A5AFC (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800A5BEC (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1800A5F40 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1800A6194 (SHGetFilterNameForIDList.c)
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800A640C (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180124C30 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT uPosition,
        int a6,
        int a7,
        char a8)
{
  int v8; // r12d
  WCHAR *v9; // rbx
  int v10; // esi
  struct IShellTravelLogUI *v11; // r13
  int v12; // r15d
  struct IUnknown *v13; // r9
  CTravelLog *v14; // r8
  int v15; // r14d
  int v16; // r14d
  __int64 v17; // rdi
  int v18; // r13d
  BOOL v19; // r15d
  struct IUnknownVtbl *v20; // rax
  const WCHAR *lpNewItem; // rax
  int v22; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  int v25; // ebx
  LPVOID v26; // rcx
  LPITEMIDLIST ID; // rax
  int i; // r13d
  int v29; // r14d
  BOOL v30; // r15d
  __int64 v31; // rdi
  unsigned __int16 *v32; // r8
  const ITEMIDLIST *v33; // rcx
  const WCHAR *v34; // rax
  int v35; // edi
  LPITEMIDLIST v36; // rax
  bool v37; // zf
  int v38; // ebx
  struct CTravelEntry *v39; // rcx
  CTravelLog *v40; // rcx
  unsigned int v41; // r9d
  CTravelLog *v42; // rcx
  int v43; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct CTravelEntry *v49; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v52[40]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v53[264]; // [rsp+E0h] [rbp-20h] BYREF

  v8 = a7;
  v9 = 0LL;
  v10 = a7 - a6;
  v11 = a4;
  v12 = 0;
  v13 = a2;
  v14 = this;
  v49 = 0LL;
  v43 = 0;
  LODWORD(pidl[0]) = a8 & 1;
  if ( (a8 & 1) == 0 )
    v10 = a7 - a6 + 1;
  v15 = a8 & 0x31;
  LODWORD(v50) = v15;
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
  for ( ; v16 > 0; --v8 )
  {
    v17 = *((_QWORD *)v14 + 5);
    v18 = v16;
    v19 = 1;
    do
    {
      if ( !v17 )
        goto LABEL_11;
      v17 = *(_QWORD *)(v17 + 128);
      if ( v17 )
      {
        pv = 0LL;
        if ( *(_DWORD *)(v17 + 36) != 2 || v19 )
        {
          lpVtbl = v13->lpVtbl;
          v49 = 0LL;
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CTravelEntry **))lpVtbl->QueryInterface)(
                 v13,
                 &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
                 &v49) >= 0 )
          {
            v25 = (*(__int64 (__fastcall **)(struct CTravelEntry *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v49 + 32LL))(
                    v49,
                    *(unsigned int *)(v17 + 72),
                    *(_QWORD *)(v17 + 40),
                    &pv);
            (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v49 + 16LL))(v49);
            LODWORD(v9) = v25 >= 0;
          }
        }
        v26 = pv;
        pv = 0LL;
        if ( v26 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v26 + 16LL))(v26);
        if ( (_DWORD)v9 )
        {
          --v18;
          v9 = 0LL;
          v19 = v19 && *(_DWORD *)(v17 + 36) == 2;
        }
        else
        {
          v9 = 0LL;
        }
        v13 = a2;
      }
    }
    while ( v18 );
    if ( !v17 )
    {
LABEL_11:
      v12 = v43;
      v11 = a4;
      v49 = 0LL;
      goto LABEL_12;
    }
    v49 = (struct CTravelEntry *)v17;
    CTravelEntry::GetDisplayName((CTravelEntry *)v17, v52, 0x28u, (unsigned int)v13);
    v11 = a4;
    v12 = v43;
    if ( CTravelLog::_InsertTravelLogItem(v40, a3, a4, uPosition, v8, v52, 4u) >= 0 )
      v12 = ++v43;
LABEL_12:
    v13 = a2;
    --v16;
    v14 = this;
  }
  v15 = v50;
LABEL_14:
  if ( LODWORD(pidl[0]) )
  {
    v20 = v13->lpVtbl;
    v52[0] = 0;
    v50 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v20->QueryInterface)(
           v13,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v50) >= 0 )
    {
      pidl[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v50 + 112LL))(v50, pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v50 + 24LL))(
               v50,
               0LL,
               v53,
               260LL) >= 0 )
        {
          StringCchCopyW(v52, 0x28uLL, v53);
        }
        else if ( pidl[0] )
        {
          pv = 0LL;
          ID = ILFindLastID(pidl[0]);
          if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
          {
            StringCchCopyW(v52, 0x28uLL, (unsigned __int16 *)pv);
            CoTaskMemFree(pv);
          }
          if ( !v52[0] )
            GetUnescapedUrlIfAppropriate((const struct _ITEMIDLIST_ABSOLUTE *)pidl[0], v52, 0x28u);
        }
        ILFree(pidl[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    if ( v52[0] )
    {
      lpNewItem = SHFixAmpersands(v52);
      v9 = (WCHAR *)lpNewItem;
      if ( lpNewItem )
      {
        if ( v11 )
        {
          v22 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)v11 + 32LL))(
                  v11,
                  (unsigned int)v8,
                  lpNewItem,
                  1LL);
        }
        else
        {
          v22 = -2147467259;
          if ( a3 )
          {
            InsertMenuW(a3, uPosition, 0x408u, v8, lpNewItem);
            v22 = 0;
          }
        }
        LocalFree(v9);
        v9 = 0LL;
        if ( v22 >= 0 )
        {
          v43 = ++v12;
          --v8;
        }
      }
    }
  }
  if ( v15 == 49 )
  {
    for ( i = 1; i <= v10; --v8 )
    {
      v29 = -i;
      v30 = 1;
      v31 = *((_QWORD *)this + 5);
      if ( i > 0 )
      {
        while ( v31 )
        {
          v31 = *(_QWORD *)(v31 + 120);
          if ( v31 )
          {
            v37 = *(_DWORD *)(v31 + 36) == 2;
            v49 = (struct CTravelEntry *)v9;
            if ( !v37 || v30 )
            {
              pv = v9;
              if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, LPVOID *, struct IUnknown *))a2->lpVtbl->QueryInterface)(
                     a2,
                     &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
                     &pv,
                     v13) >= 0 )
              {
                v38 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct CTravelEntry **))(*(_QWORD *)pv + 32LL))(
                        pv,
                        *(unsigned int *)(v31 + 72),
                        *(_QWORD *)(v31 + 40),
                        &v49);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                LODWORD(v9) = v38 >= 0;
              }
            }
            v39 = v49;
            v49 = 0LL;
            if ( v39 )
              (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( (_DWORD)v9 )
            {
              ++v29;
              v9 = 0LL;
              v30 = v30 && *(_DWORD *)(v31 + 36) == 2;
            }
            else
            {
              v9 = 0LL;
            }
          }
          if ( !v29 )
            goto LABEL_52;
        }
      }
      else if ( i >= 0 )
      {
LABEL_52:
        if ( v31 )
        {
          v52[0] = (unsigned __int16)v9;
          v32 = *(unsigned __int16 **)(v31 + 80);
          if ( !v32 || *v32 == (_WORD)v9 )
          {
            v33 = *(const ITEMIDLIST **)(v31 + 56);
            if ( v33 )
            {
              pv = v9;
              v36 = ILFindLastID(v33);
              if ( (int)SHGetFilterNameForIDList(v36, &pv) >= 0 )
              {
                StringCchCopyW(v52, 0x28uLL, (unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              if ( v52[0] == (_WORD)v9 )
                GetUnescapedUrlIfAppropriate(*(const struct _ITEMIDLIST_ABSOLUTE **)(v31 + 56), v52, 0x28u);
            }
          }
          else
          {
            StringCchCopyW(v52, 0x28uLL, v32);
          }
          SHCleanupUrlForDisplay(v52, 40LL, v32, v13);
          v34 = SHFixAmpersands(v52);
          v9 = (WCHAR *)v34;
          if ( v34 )
          {
            if ( a4 )
            {
              v35 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a4 + 32LL))(
                      a4,
                      (unsigned int)v8,
                      v34,
                      2LL);
            }
            else
            {
              v35 = -2147467259;
              if ( a3 )
              {
                InsertMenuW(a3, uPosition, 0x400u, v8, v34);
                v35 = 0;
              }
            }
            LocalFree(v9);
            v9 = 0LL;
            if ( v35 >= 0 )
              ++v43;
          }
        }
      }
      else
      {
        while ( v31 )
        {
          v31 = *(_QWORD *)(v31 + 128);
          if ( v31 )
          {
            if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v31, a2, v30) )
            {
              --v29;
              if ( !v30 || (v30 = 1, *(_DWORD *)(v31 + 36) != 2) )
                v30 = (int)v9;
            }
          }
          if ( !v29 )
            goto LABEL_52;
        }
      }
      ++i;
    }
  }
  else if ( v10 )
  {
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, -v10, &v49) >= 0 )
      {
        CTravelEntry::GetDisplayName(v49, v52, 0x28u, v41);
        if ( CTravelLog::_InsertTravelLogItem(v42, a3, v11, uPosition, v8, v52, 2u) >= 0 )
          ++v12;
      }
      --v8;
      --v10;
    }
    while ( v10 );
    v43 = v12;
  }
  return v43 <= (int)v9;
}
