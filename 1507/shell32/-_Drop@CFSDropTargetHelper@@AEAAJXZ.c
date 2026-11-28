/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180424690 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180428590 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18020C4AC (IUnknown_GetFolderTargetIDList.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x18020D2B8 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     SHCreateLinksEx @ 0x18024CDE0 (SHCreateLinksEx.c)
 *     CreateBrfStgFromIDList @ 0x1802CA32C (CreateBrfStgFromIDList.c)
 *     CreateBrfStgFromPath @ 0x1802CA3A8 (CreateBrfStgFromPath.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18042432C (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x180426DBC (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180427254 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180427598 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     DataObj_GetHIDACount @ 0x1804ED8DC (DataObj_GetHIDACount.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this)
{
  const ITEMIDLIST *v1; // rbx
  IUnknown *v3; // rcx
  int v4; // esi
  unsigned __int128 v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int HIDACount; // r12d
  const struct _ITEMIDLIST_ABSOLUTE **v10; // r15
  void *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r13
  struct IFolderView2 *v14; // rcx
  const struct tagPOINT *v15; // rax
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+68h] [rbp-A0h]
  int v24; // [rsp+6Ch] [rbp-9Ch]
  int v25; // [rsp+70h] [rbp-98h]
  STGMEDIUM v26; // [rsp+78h] [rbp-90h] BYREF
  WCHAR v27[264]; // [rsp+98h] [rbp-70h] BYREF

  v1 = *(const ITEMIDLIST **)this;
  v3 = (IUnknown *)*((_QWORD *)this + 10);
  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(v3, (LPITEMIDLIST *)&pv) >= 0 )
    v1 = (const ITEMIDLIST *)pv;
  v4 = SHGetNameAndFlagsW(v1, 0x8000u, v27, 0x104u, 0LL);
  CoTaskMemFree(pv);
  if ( v4 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, v27);
    LODWORD(v5) = *((_DWORD *)this + 4);
    if ( (_DWORD)v5 )
    {
      if ( (unsigned int)v5 <= 2 )
      {
        if ( *((_DWORD *)this + 6) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(this);
        }
        else
        {
          v24 = -1;
          v26.hBitmap = 0LL;
          v26.pUnkForRelease = 0LL;
          LOWORD(v22[0]) = 15;
          v26.tymed = 0;
          v22[1] = 0LL;
          v23 = 1;
          v25 = 1;
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, STGMEDIUM *))(**((_QWORD **)this + 8) + 24LL))(
                 *((_QWORD *)this + 8),
                 v22,
                 &v26);
          if ( v4 < 0 )
            goto LABEL_46;
          CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v26.hBitmap);
          ReleaseStgMedium(&v26);
        }
      }
      else if ( (_DWORD)v5 == 3 )
      {
        HIDACount = 0;
        v10 = 0LL;
        if ( *((_DWORD *)this + 5) )
        {
          HIDACount = DataObj_GetHIDACount(*((_QWORD *)this + 8));
          v5 = HIDACount * (unsigned __int128)8uLL;
          v20 = 0LL;
          if ( is_mul_ok(HIDACount, 8uLL) )
          {
            CTCoAllocPolicy::Alloc(v11, 1, 8LL * HIDACount, (void **)&v20);
            v10 = (const struct _ITEMIDLIST_ABSOLUTE **)v20;
          }
        }
        if ( !*((_DWORD *)this + 11) || (v12 = 1, (*((_BYTE *)this + 48) & 4) != 0) )
          v12 = 0;
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(v27, *((__int64 *)&v5 + 1), (__int64)&off_1806308B0, 6u) )
          v12 |= 8u;
        v13 = *((_QWORD *)this + 9);
        if ( v13 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 312LL))(*((_QWORD *)this + 9), 0LL);
        v4 = SHCreateLinksEx(*((HWND *)this + 1), 0LL, (char *)v27, *((_QWORD *)this + 8), v12, (__int64)v10, HIDACount);
        if ( v10 )
        {
          v14 = (struct IFolderView2 *)*((_QWORD *)this + 9);
          if ( v14 )
          {
            v15 = (const struct tagPOINT *)((char *)this + 36);
            if ( !*((_DWORD *)this + 8) )
              v15 = 0LL;
            PositionItemsFull(v14, v10, HIDACount, *((struct IDataObject **)this + 8), v15);
          }
          FreeIDListArrayChild((LPVOID *)v10, HIDACount);
        }
        v16 = *((_QWORD *)this + 9);
        if ( v16 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v16 + 312LL))(*((_QWORD *)this + 9), 1LL);
      }
      else if ( (unsigned int)(v5 - 9) <= 1 )
      {
        if ( (unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 10)) )
        {
          if ( (int)CreateBrfStgFromPath((__int64)v27, *((_QWORD *)this + 1), &pv) >= 0 )
          {
            v6 = 0;
            if ( *((_DWORD *)this + 4) == 10 )
              v6 = 2;
            v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)pv + 32LL))(
                   pv,
                   *((_QWORD *)this + 8),
                   0LL,
                   v6,
                   *((_QWORD *)this + 1));
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
        else if ( (int)SHGetItemArrayFromDataObj(*((_QWORD *)this + 8), (__int64)&v26, (__int64)&v20) >= 0 )
        {
          v4 = SHILClone((struct _ITEMIDLIST_RELATIVE *)((char *)v20 + *((unsigned int *)v20 + 1)), &v20);
          if ( v4 >= 0 )
          {
            if ( (int)CreateBrfStgFromIDList((const ITEMIDLIST *)v20, *((_QWORD *)this + 1), &pv) >= 0 )
            {
              v8 = 0;
              if ( *((_DWORD *)this + 4) == 10 )
                v8 = 2;
              v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)pv + 32LL))(
                     pv,
                     *((_QWORD *)this + 8),
                     v27,
                     v8,
                     *((_QWORD *)this + 1));
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
            CoTaskMemFree(v20);
          }
          ReleaseStgMediumHGLOBAL(v7, &v26);
        }
      }
    }
    if ( v4 >= 0 && *((_DWORD *)this + 13) )
    {
      v17 = *((_QWORD *)this + 8);
      LODWORD(pv) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v17, (unsigned __int16)word_1807125C0, &pv, 4LL);
      v18 = *((_QWORD *)this + 8);
      LODWORD(pv) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v18, (unsigned __int16)word_1807125AE, &pv, 4LL);
    }
  }
LABEL_46:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v4;
}
