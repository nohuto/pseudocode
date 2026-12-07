/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::operator()
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1InputDialToolInfo@@QEAA@XZ
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::operator()(_BYTE *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v4[32]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v5[40]; // [rsp+48h] [rbp-40h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    v3 = 0LL;
    std::wstring::wstring((__int64)v4);
    std::wstring::wstring((__int64)v5);
    InputDialToolInfo::operator=(*(_QWORD *)a1 + 576LL, &v3);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v3);
    *(_BYTE *)(*(_QWORD *)a1 + 568LL) = 1;
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 648LL) = 0;
  }
  return result;
}
