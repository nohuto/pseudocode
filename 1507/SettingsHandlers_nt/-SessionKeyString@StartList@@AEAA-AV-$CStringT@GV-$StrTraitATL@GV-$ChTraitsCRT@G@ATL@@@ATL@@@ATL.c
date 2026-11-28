/*
 * XREFs of ?SessionKeyString@StartList@@AEAA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180208578
 * Callers:
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180206FBC (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180207F5C (-SaveSessionKey@StartList@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x180203CFC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180205C2C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall StartList::SessionKeyString(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+24h] [rbp-44h]
  __int64 v7; // [rsp+28h] [rbp-40h]
  _QWORD *v8; // [rsp+30h] [rbp-38h]
  wchar_t Buffer[12]; // [rsp+38h] [rbp-30h] BYREF

  v7 = -2LL;
  v8 = a2;
  v6 = 0;
  pSessionId = 0;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    a2,
    (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\Session");
  v6 = 1;
  _ltow_s(pSessionId, Buffer, 0xCuLL, 10);
  ATL::CSimpleStringT<unsigned short,0>::Append((__int64)a2, (__int64)Buffer);
  return a2;
}
