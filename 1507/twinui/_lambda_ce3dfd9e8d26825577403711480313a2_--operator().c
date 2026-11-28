/*
 * XREFs of _lambda_ce3dfd9e8d26825577403711480313a2_::operator() @ 0x180364D88
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803652F0 (-DoInvoke@-$InvokeHelper@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z @ 0x18034B1D4 (--$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z.c)
 *     ?SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z @ 0x180366D54 (-SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z.c)
 */

void __fastcall lambda_ce3dfd9e8d26825577403711480313a2_::operator()(__int64 a1, __int64 a2)
{
  GUID v3; // xmm0
  char v4; // r9
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rax
  struct _tagpropertykey v7; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v8; // [rsp+50h] [rbp-28h] BYREF
  CFileSystemElement *v9; // [rsp+88h] [rbp+10h] BYREF

  if ( (int)ElementCast<CFileSystemElement>(*(_QWORD *)(a2 + 16), &v9) < 0 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    CoTaskMemFree(*(LPVOID *)(a1 + 32));
  }
  else
  {
    v3 = *(GUID *)(a1 + 40);
    v4 = *(_BYTE *)(a1 + 28);
    v5 = *(unsigned __int16 **)a1;
    v7.pid = *(_DWORD *)(a1 + 56);
    v8.pid = *(_DWORD *)(a1 + 24);
    v6 = *(unsigned __int16 **)(a1 + 32);
    v7.fmtid = v3;
    v8.fmtid = *(GUID *)(a1 + 8);
    CFileSystemElement::SetProperties(v9, v5, &v8, v4, v6, &v7);
  }
}
