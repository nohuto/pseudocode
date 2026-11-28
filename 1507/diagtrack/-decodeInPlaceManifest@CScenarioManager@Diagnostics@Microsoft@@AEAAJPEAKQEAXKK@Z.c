/*
 * XREFs of ?decodeInPlaceManifest@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAKQEAXKK@Z @ 0x1800460D4
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::decodeInPlaceManifest(
        Microsoft::Diagnostics::CScenarioManager *this,
        unsigned int *a2,
        void *const a3,
        unsigned int a4,
        unsigned int cchString)
{
  __int64 v6; // rbp
  HANDLE FileMappingW; // rax
  const char *v8; // r9
  void *v9; // rsi
  unsigned int LastErrorPreRelease; // ebx
  BYTE *v12; // rdi
  const char *v13; // r9
  signed int LastError; // eax
  unsigned __int64 v15; // rcx
  signed int v16; // eax
  unsigned __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v6 = a4;
  FileMappingW = CreateFileMappingW(a3, 0LL, 4u, 0, 0, 0LL);
  v9 = FileMappingW;
  if ( FileMappingW )
  {
    v12 = (BYTE *)MapViewOfFile(FileMappingW, 2u, 0, 0, 0LL);
    *a2 = cchString;
    if ( CryptStringToBinaryA((LPCSTR)&v12[v6], cchString, 1u, v12, a2, 0LL, 0LL) )
      LastErrorPreRelease = 0;
    else
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x936,
                              (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                              v13);
    if ( v12 && !UnmapViewOfFile(v12) )
    {
      LastError = GetLastError();
      v15 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v15 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
      __debugbreak();
    }
    if ( !CloseHandle(v9) )
    {
      v16 = GetLastError();
      v17 = (unsigned __int16)v16 | 0x80070000;
      if ( v16 <= 0 )
        v17 = (unsigned int)v16;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v17);
      JUMPOUT(0x180046201LL);
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                           retaddr,
                           (void *)0x926,
                           (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                           v8);
  }
  return LastErrorPreRelease;
}
