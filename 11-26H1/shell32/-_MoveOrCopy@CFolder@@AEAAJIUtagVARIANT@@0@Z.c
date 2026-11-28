/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180552DEC
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180551D10 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180552810 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18055214C (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  unsigned int v8; // edi
  VARTYPE vt; // ax
  LONGLONG llVal; // rcx
  unsigned __int16 v11; // si
  LONGLONG v12; // rax
  IRecordInfo *v13; // xmm1_8
  WCHAR *bstrVal; // r14
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // eax
  WCHAR *v18; // rsi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v26; // rdx
  const struct _GUID *v27; // r8
  __int64 v28; // r8
  _DWORD v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct tagVARIANT v31; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  struct _SHFILEOPSTRUCTW v34; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_18072A844 )
      dword_18072A844 = RegisterClipboardFormatW(L"FileOpFlags");
    vt = a4->vt;
    llVal = a4->llVal;
    v11 = 0;
    if ( a4->vt == 16396 && llVal )
    {
      vt = *(_WORD *)llVal;
      llVal = *(_QWORD *)(llVal + 8);
    }
    if ( vt == 2 || vt == 3 )
      v11 = llVal;
    if ( a3->vt == 16396 )
    {
      v12 = a3->llVal;
      if ( v12 )
      {
        v13 = *(IRecordInfo **)(v12 + 16);
        *(_OWORD *)&a3->vt = *(_OWORD *)v12;
        a3->pRecInfo = v13;
      }
    }
    v8 = 1;
    if ( a3->vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      hMem = 0LL;
      v15 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v17 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 64, v15, &hMem);
      v18 = (WCHAR *)hMem;
      UIObjectFromVariant = v17;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((unsigned __int16 *)hMem, (unsigned int)v15, bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v20 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v34.hwnd = (HWND)*((_QWORD *)this + 18);
          *(&v34.wFunc + 1) = 0;
          v34.pTo = pszPath;
          v34.wFunc = a2;
          memset(&v34.fFlags, 0, 24);
          v34.pFrom = v18;
          SHGetPathFromIDListW(v20, pszPath);
          v21 = lstrlenW(pszPath);
          if ( (unsigned __int64)(2 * v21 + 2) >= 0x20A )
            _report_rangecheckfailure();
          pszPath[v21 + 1] = 0;
          v22 = STORAGE_SHFileOperation(&v34);
          UIObjectFromVariant = v22;
          if ( v22 )
          {
            if ( v22 > 0 )
              UIObjectFromVariant = (unsigned __int16)v22 | 0x80070000;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v18);
      }
    }
    else
    {
      v23 = *((_QWORD *)this + 13);
      v24 = *((_QWORD *)this + 18);
      punk = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)v23 + 64LL))(
             v23,
             v24,
             &GUID_00000122_0000_0000_c000_000000000046,
             &punk) < 0 )
        return v8;
      IUnknown_SetSite(punk, *((IUnknown **)this + 11));
      pRecInfo = a3->pRecInfo;
      v26 = *((_QWORD *)this + 18);
      *(_OWORD *)&v31.vt = *(_OWORD *)&a3->vt;
      v31.pRecInfo = pRecInfo;
      hMem = 0LL;
      UIObjectFromVariant = GetUIObjectFromVariant(&v31, v26, v27, &hMem);
      if ( UIObjectFromVariant >= 0 )
      {
        if ( v11 )
        {
          v30[0] = v11;
          DataObj_SetBlobWithIndex((struct IDataObject *)hMem, dword_18072A844, v30, 4u);
        }
        v28 = 5LL;
        if ( a2 != 1 )
          v28 = 9LL;
        UIObjectFromVariant = SHSimulateDrop(punk, hMem, v28, 0LL, 0LL);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( UIObjectFromVariant >= 0 )
      return 0;
  }
  return v8;
}
