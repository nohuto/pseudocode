/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     DCA_SHExtCoCreateInstance @ 0x180145A68 (DCA_SHExtCoCreateInstance.c)
 *     SHCoCreateInstanceWorker @ 0x18025ED00 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x18025ED90 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x18025EEA8 (SHExtCoCreateLocalServerLowIL.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049AA0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800AD8C4 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4DB0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DllGetClassObject @ 0x1800DA2A0 (DllGetClassObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180144F40 (-CreateInstance@-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180145190 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x18025E2D0 (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        const struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        int a4,
        unsigned __int8 a5,
        IID *riid,
        LPVOID *a7)
{
  int v10; // esi
  HRESULT ClassObject; // ebx
  unsigned int v12; // r9d
  _QWORD *pShimData; // rbx
  void (__fastcall *v14)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
  int (*v15)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **); // rbx
  int Instance; // eax
  volatile int *v17; // rdx
  __int64 (__fastcall *v18)(JumpListProvider *, volatile int *); // r14
  int v19; // r14d
  const WCHAR *FileNameW; // rax
  int v21; // esi
  int ShouldLoadShellExt; // eax
  DWORD v23; // r8d
  struct IUnknown *v24; // r15
  unsigned int v26; // r9d
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+38h] [rbp-C8h]
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v31[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v33[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  *a7 = 0LL;
  v10 = a4;
  ClassObject = -2147467259;
  if ( (int)SHStringFromGUIDW(a1, v31, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v28 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(a1, &GUID_00000001_0000_0000_c000_000000000046, ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v14 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[585];
      else
        v14 = 0LL;
      if ( v14 && _GetServerInfo(L"\\InProcServer32", a1, v33, v12, 0LL) >= 0 )
        v14(v33, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, ppv);
      v15 = *(int (**)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)ppv[0]
                                                                                                + 24LL);
      if ( v15 == ECFCreateInstance )
      {
        Instance = ECFCreateInstance((struct IClassFactory *)ppv[0], a2, riid, a7);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncingOverlayHandler,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CSyncingOverlayHandler,0>::CreateInstance(ppv[0], a2, riid, a7);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CErrorOverlayHandler,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CErrorOverlayHandler,0>::CreateInstance(ppv[0], a2, riid, a7);
      }
      else
      {
        Instance = ((__int64 (__fastcall *)(LPVOID, IUnknown *, IID *, LPVOID *))v15)(ppv[0], a2, riid, a7);
      }
      ClassObject = Instance;
      v18 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)ppv[0] + 16LL);
      if ( v18 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
          (JumpListProvider *)ppv[0],
          v17);
      else
        ((void (__fastcall *)(LPVOID))v18)(ppv[0]);
      v10 = a4;
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v19 = 1;
    ClassObject = _GetServerInfo(L"\\InProcServer32", a1, pszPath, v12, &v28);
    goto LABEL_17;
  }
  v19 = 0;
  ClassObject = 1;
  if ( v10 && _GetServerInfo(L"\\InProcServer32", a1, pszPath, v12, 0LL) < 0 )
  {
    _GetServerInfo(L"\\LocalServer32", a1, pszPath, v26, 0LL);
LABEL_17:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(a1, pUnkOuter, a3, riid, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v21 = 2;
  if ( a4 )
  {
    ShouldLoadShellExt = _ShouldLoadShellExt(a1, v31, riid, a3, a5, (__int64)pszPath);
    v21 = ShouldLoadShellExt;
    if ( !ShouldLoadShellExt )
      return (unsigned int)-2147024891;
    if ( ShouldLoadShellExt == 1 )
    {
      a3 &= ~1u;
      if ( v19 )
        return (unsigned int)-2144926975;
    }
  }
  v23 = a3;
  v24 = pUnkOuter;
  ClassObject = CoCreateInstance(a1, pUnkOuter, v23, riid, a7);
  if ( ClassObject >= 0 )
    goto LABEL_25;
  if ( v21 == 1 && ClassObject == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v19 && v28 && (ClassObject == -2147221163 || ClassObject == -2147221008) )
    ClassObject = _CreateFromDll(pszPath, a1, v24, riid, a7);
  if ( ClassObject >= 0 )
  {
LABEL_25:
    if ( v19 && (SHGetObjectCompatFlags(0LL, a1) & 8) != 0 )
      SHPinDllOfCLSID(a1);
  }
  return (unsigned int)ClassObject;
}
