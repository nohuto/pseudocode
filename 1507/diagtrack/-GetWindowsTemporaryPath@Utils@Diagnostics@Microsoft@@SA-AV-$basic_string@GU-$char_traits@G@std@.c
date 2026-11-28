/*
 * XREFs of ?GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BABC
 * Callers:
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A7B0 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180098850 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPWSTR __fastcall Microsoft::Diagnostics::Utils::GetWindowsTemporaryPath(LPWSTR lpBuffer)
{
  WCHAR *v2; // rdx
  DWORD TempPathW; // eax
  const char *v4; // r9
  __int64 v5; // rdx
  LPWSTR v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring(lpBuffer, 260LL);
  if ( *((_QWORD *)lpBuffer + 3) < 8uLL )
    v2 = lpBuffer;
  else
    v2 = *(WCHAR **)lpBuffer;
  TempPathW = GetTempPathW(*((_DWORD *)lpBuffer + 4), v2);
  if ( !TempPathW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1AF,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      v4);
    __debugbreak();
  }
  v5 = TempPathW;
  if ( (unsigned __int64)TempPathW > *((_QWORD *)lpBuffer + 2) )
  {
    std::wstring::append((_WORD **)lpBuffer, TempPathW - *((_QWORD *)lpBuffer + 2), 0);
  }
  else
  {
    *((_QWORD *)lpBuffer + 2) = TempPathW;
    if ( *((_QWORD *)lpBuffer + 3) < 8uLL )
      v6 = lpBuffer;
    else
      v6 = *(LPWSTR *)lpBuffer;
    v6[v5] = 0;
  }
  return lpBuffer;
}
