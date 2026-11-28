/*
 * XREFs of sub_180012DA4 @ 0x180012DA4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_34bbae4a2776845fb641fbba33499ecf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180012B50 (-Run@-$CTaskWrapper@V_lambda_34bbae4a2776845fb641fbba33499ecf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180012B84 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180012EB8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180012FCC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180013184 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800133BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180012DA4(CMarshaledInterface *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // eax
  void (__fastcall ***v4)(_QWORD, GUID *, _BYTE *); // rdi
  __int64 v6; // rdx
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[176]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[48]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v9[0] = 0LL;
  v1 = CMarshaledInterface::Unmarshal<IShellItem>(a1, (void **)v9);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x656,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v1,
      SecuritySet);
    goto LABEL_10;
  }
  CExecuteItem::CExecuteItem((CExecuteItem *)v10, v9[0]);
  v8 = 0LL;
  SecuritySet = 2;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
         &v8,
         &SecuritySet);
  v2 = v3;
  if ( v3 < 0 )
  {
    v6 = 1630LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet);
    goto LABEL_9;
  }
  if ( v8 )
    v4 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))(v8 + 32);
  else
    v4 = 0LL;
  SafeRelease<IUnknown>(v11);
  if ( v4 )
    (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v11);
  v3 = CExecuteItem::Execute((CExecuteItem *)v10);
  v2 = v3;
  if ( v3 < 0 )
  {
    v6 = 1632LL;
    goto LABEL_15;
  }
  v2 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  CExecuteItem::~CExecuteItem((CExecuteItem *)v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v9);
  return v2;
}
