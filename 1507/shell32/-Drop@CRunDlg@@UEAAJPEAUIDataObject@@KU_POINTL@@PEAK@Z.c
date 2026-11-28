/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802439F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     EnableOKButtonFromID @ 0x18011F5C4 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DAD_DragLeave @ 0x1802339F0 (DAD_DragLeave.c)
 */

__int64 __fastcall CRunDlg::Drop(CRunDlg *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  CRunDlg *v7; // r13
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumFormatEtc)(IDataObject *, DWORD, IEnumFORMATETC **); // rbx
  __int64 (__fastcall **v10)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // rsi
  int v11; // r14d
  int v12; // ebx
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v19)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+70h] [rbp-90h] BYREF
  _WORD v20[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  int v24; // [rsp+90h] [rbp-70h]
  int (*v25)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+98h] [rbp-68h]
  __int16 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B4h] [rbp-4Ch]
  int v30; // [rsp+B8h] [rbp-48h]
  int (*v31)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+C0h] [rbp-40h]
  __int16 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  int v36; // [rsp+E0h] [rbp-20h]
  int (*v37)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E8h] [rbp-18h]
  __int16 v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+104h] [rbp+4h]
  int v42; // [rsp+108h] [rbp+8h]
  WCHAR pszStart[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR String[520]; // [rsp+320h] [rbp+220h] BYREF

  v5 = a5;
  v7 = this;
  DAD_DragLeave();
  v19 = _GetHDROPFromData;
  v31 = _GetText;
  v37 = _GetText;
  pszStart[0] = 0;
  v21 = 0LL;
  v20[0] = 15;
  v25 = _GetUnicodeText;
  v26 = 13;
  v32 = word_1807125B2;
  lpVtbl = a2->lpVtbl;
  v22 = 1;
  v23 = -1;
  v24 = 1;
  EnumFormatEtc = lpVtbl->EnumFormatEtc;
  v27 = 0LL;
  v28 = 1;
  v29 = -1;
  v30 = 1;
  v33 = 0LL;
  v34 = 1;
  v35 = -1;
  v36 = 1;
  v38 = 1;
  v39 = 0LL;
  v40 = 1;
  v41 = -1;
  v42 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))EnumFormatEtc)(a2, 1LL, &v15) >= 0 )
  {
LABEL_2:
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v15 + 24LL))(
            v15,
            1LL,
            &v16,
            0LL) )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
      v10 = &v19;
      v11 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v10 + 4) == v16
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v20[20 * v11],
               &v18) >= 0 )
        {
          v12 = (*v10)(&v18, pszStart, 260u);
          ReleaseStgMedium(&v18);
          if ( v12 >= 0 )
            break;
        }
        ++v11;
        v10 += 5;
        if ( (unsigned __int64)v11 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v5 = a5;
    v7 = this;
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(*((HWND *)v7 + 2), 12298, String, 260);
    if ( String[0] )
      StringCchCatW(String, 520LL, (char *)L" ");
    if ( StrChrW(pszStart, 0x20u) )
      PathQuoteSpacesW(pszStart);
    StringCchCatW(String, 520LL, (char *)pszStart);
    SetDlgItemTextW(*((HWND *)v7 + 2), 12298, String);
    EnableOKButtonFromID(*((HWND *)v7 + 2), 12298);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *v5 &= 5u;
  }
  else
  {
    *v5 = 0;
  }
  return 0LL;
}
