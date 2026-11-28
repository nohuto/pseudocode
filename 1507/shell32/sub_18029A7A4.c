/*
 * XREFs of sub_18029A7A4 @ 0x18029A7A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1ae6e31b47f8c7106752f4efe77a7341_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029B030 (-Run@-$CTaskWrapper@V_lambda_1ae6e31b47f8c7106752f4efe77a7341_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299EB0 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18029AAC4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall sub_18029A7A4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  v2 = Microsoft::WRL::AgileRef::As<IDataObject>((__int64 *)a1, (__int64 *)&pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ExecutePropSheet(pdtobj, *(LPCWSTR *)(a1 + 8), (CLSID *)(a1 + 24));
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x159,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
