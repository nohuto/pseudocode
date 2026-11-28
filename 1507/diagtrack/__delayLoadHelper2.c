/*
 * XREFs of __delayLoadHelper2 @ 0x1800DCA40
 * Callers:
 *     __tailMerge_wer_dll @ 0x1800DDE70 (__tailMerge_wer_dll.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     GetModuleHandleW_0 @ 0x1800DDC16 (GetModuleHandleW_0.c)
 *     GetProcAddress_0 @ 0x1800DDC22 (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x1800DDC2E (FreeLibrary_0.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

FARPROC __fastcall _delayLoadHelper2(unsigned int *a1, char *a2)
{
  const CHAR *v3; // rbp
  char *v5; // r12
  char *v6; // rsi
  HMODULE v7; // rdi
  __int64 ModuleHandleW_0; // rbx
  FARPROC result; // rax
  __int64 v10; // rcx
  const CHAR *v11; // rbx
  HMODULE Library; // rax
  signed __int64 v13; // rsi
  int v14; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-70h] BYREF
  const CHAR *v16; // [rsp+48h] [rbp-60h]
  HMODULE v17; // [rsp+60h] [rbp-48h]
  volatile signed __int64 *v18; // [rsp+B0h] [rbp+8h]

  v3 = (char *)&_ImageBase + a1[1];
  v5 = (char *)&_ImageBase + a1[3];
  v18 = (volatile signed __int64 *)((char *)&_ImageBase + a1[2]);
  v6 = (char *)&_ImageBase + a1[4];
  v7 = (HMODULE)*v18;
  if ( DloadKernel32 != 1 )
  {
    if ( DloadKernel32 )
      return (FARPROC)DloadResolveDelayLoadedAPI(
                        &_ImageBase,
                        a1,
                        _pfnDefaultDliFailureHook2,
                        DelayLoadFailureHook,
                        a2,
                        0);
    if ( ((ModuleHandleW_0 = (__int64)GetModuleHandleW_0(L"api-ms-win-core-delayload-l1-1-1.dll")) != 0
       || (ModuleHandleW_0 = (__int64)GetModuleHandleW_0(L"KERNEL32.DLL")) != 0)
      && (DloadResolveDelayLoadedAPI = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))GetProcAddress_0((HMODULE)ModuleHandleW_0, "ResolveDelayLoadedAPI")) != 0LL )
    {
      DloadResolveDelayLoadsFromDll = (__int64)GetProcAddress_0((HMODULE)ModuleHandleW_0, "ResolveDelayLoadsFromDll");
      if ( !DloadResolveDelayLoadsFromDll )
        ModuleHandleW_0 = 1LL;
    }
    else
    {
      ModuleHandleW_0 = 1LL;
    }
    DloadKernel32 = ModuleHandleW_0;
    if ( ModuleHandleW_0 != 1 )
      return (FARPROC)DloadResolveDelayLoadedAPI(
                        &_ImageBase,
                        a1,
                        _pfnDefaultDliFailureHook2,
                        DelayLoadFailureHook,
                        a2,
                        0);
  }
  v10 = (unsigned int)((a2 - v5) >> 3);
  if ( *(__int64 *)&v6[8 * v10] < 0 )
    v11 = (const CHAR *)*(unsigned __int16 *)&v6[8 * v10];
  else
    v11 = (char *)&_ImageBase.e_cblp + *(unsigned int *)&v6[8 * v10];
  if ( !v7 )
  {
    Library = LoadLibraryExA(v3, 0LL, 0);
    v7 = Library;
    if ( !Library )
      return (FARPROC)DelayLoadFailureHook(v3, v11);
    v13 = _InterlockedCompareExchange64(v18, (signed __int64)Library, 0LL);
    if ( v13 )
    {
      FreeLibrary_0(Library);
      v7 = (HMODULE)v13;
    }
    else
    {
      memset_0(v15, 0, 0x40uLL);
      v14 = 72;
      v16 = v3;
      v17 = v7;
      if ( _pfnDefaultDliFailureHook2 )
        _pfnDefaultDliFailureHook2(5LL, &v14);
    }
    if ( !v7 )
      return (FARPROC)DelayLoadFailureHook(v3, v11);
  }
  result = GetProcAddress_0(v7, v11);
  if ( !result )
    return (FARPROC)DelayLoadFailureHook(v3, v11);
  *(_QWORD *)a2 = result;
  return result;
}
