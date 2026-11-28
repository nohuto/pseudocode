/*
 * XREFs of SHBindWithFolder2Shim @ 0x1800BB7C0
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x180086698 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180221514 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18046AF50 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18046B090 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1801F4170 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801F41C0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     CFolder2Shim_CreateInstance @ 0x180409BA8 (CFolder2Shim_CreateInstance.c)
 */

__int64 __fastcall SHBindWithFolder2Shim(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, _QWORD *a4)
{
  HRESULT Instance; // esi
  const unsigned __int16 *FileNameW; // rax
  struct IShellFolder *ppv; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v9[6]; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v11[131]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v12[144]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v13[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR pcszSubKey[104]; // [rsp+340h] [rbp+240h] BYREF
  WCHAR pszPath[264]; // [rsp+410h] [rbp+310h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Instance = -2147418113;
  if ( a2 )
  {
    Instance = SHBindToObject(a1, a2, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
  }
  else
  {
    if ( !a1 )
      return (unsigned int)Instance;
    ppv = a1;
    Instance = 0;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
                 ppv,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 a4);
    if ( Instance < 0 )
    {
      if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_NoIShellFolder2) )
      {
        if ( (int)IUnknown_GetClassID(ppv, v9) >= 0 )
        {
          SHStringFromGUIDW(v9, v13, 39LL);
          if ( (int)StringCchPrintfW(pcszSubKey, 0x64uLL, L"CLSID\\%s\\InProcServer32", v13) >= 0
            && !SHRegGetPathW(HKEY_CLASSES_ROOT, pcszSubKey, 0LL, pszPath, 0) )
          {
            memset_0(v11, 0, 0x290uLL);
            v11[0] = v9[0];
            v11[33] = v9[1];
            v11[66] = v9[2];
            v11[99] = v9[3];
            v10 = 1;
            v11[32] = 1;
            v11[65] = 1;
            v11[98] = 1;
            FileNameW = PathFindFileNameW(pszPath);
            SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v12, FileNameW);
            SHTraceSQMStream(&Shell32_DefView_NoIShellFolder2, 0x292u, (struct _SHSQM_STREAM_ENTRY *)&v10, 5u);
          }
        }
      }
      Instance = CFolder2Shim_CreateInstance(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
