/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1802090E4
 * Callers:
 *     DeleteItemsInDataObject @ 0x18020B1AC (DeleteItemsInDataObject.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18021A478 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802741E4 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_GetBlob @ 0x1804ED6AC (DataObj_GetBlob.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall SHGetAttributesRequiringElevationFromDataObject(
        IUnknown *punkSite,
        int a2,
        struct IDataObject *a3,
        int a4,
        unsigned int *a5)
{
  int v5; // eax
  unsigned int v6; // r15d
  UINT v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  int v15; // [rsp+20h] [rbp-59h] BYREF
  int v16; // [rsp+24h] [rbp-55h]
  int v17; // [rsp+28h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  struct IUnknown *v21; // [rsp+48h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  int v24; // [rsp+60h] [rbp-19h] BYREF
  __int64 v25; // [rsp+68h] [rbp-11h] BYREF
  LPVOID v26; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v27[8]; // [rsp+78h] [rbp-1h] BYREF

  v5 = 0;
  v6 = 0;
  if ( a3 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v11 = dword_18071879C;
    if ( !dword_18071879C )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_18071879C = v11;
    }
    if ( ((int)DataObj_GetBlob(a3, v11, &v15, 12LL) < 0 || (v15 & a4) != a4) && !a2 )
    {
      v19 = 0LL;
      v15 |= a4 | 0x30;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v19) < 0 )
      {
        v6 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 56LL))(v19, &v17);
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 72LL))(v19, &v25) >= 0 )
        {
          v21 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     1LL,
                     &v21,
                     v27) )
          {
            v23 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v21->lpVtbl->QueryInterface)(
                   v21,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v23) >= 0 )
            {
              v26 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v23 + 32LL))(
                     v23,
                     &v26,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v22 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v22) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v22 + 24LL))(v22, pv, &v24) >= 0 )
                {
                  v16 |= v24;
                }
                IUnknown_SetSite(punk, 0LL);
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v12 = pv;
              pv = 0LL;
              CoTaskMemFree(v12);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
              v13 = v26;
              v26 = 0LL;
              CoTaskMemFree(v13);
            }
            ATL::AtlComPtrAssign(&v21, 0LL);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v21);
        }
        DataObj_SetBlob(a3, (unsigned int)dword_18071879C, &v15, 12LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
    }
    v5 = v16 & a4;
  }
  if ( a5 )
    *a5 = v5;
  return v6;
}
