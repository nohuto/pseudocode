/*
 * XREFs of GetCombinedSHIPCParam @ 0x1802D1C64
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1802D2E70 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall GetCombinedSHIPCParam(unsigned __int16 *a1, WCHAR *a2, _QWORD *a3)
{
  WCHAR *v3; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  int v10; // eax
  HLOCAL v11; // rbx
  int v12; // edi
  HLOCAL hMem; // [rsp+68h] [rbp+10h] BYREF

  v3 = a2;
  if ( !a2 )
    v3 = (WCHAR *)&pszStart;
  v6 = lstrlenW(v3);
  v7 = lstrlenW(a1);
  hMem = 0LL;
  v8 = (unsigned int)(v6 + v7 + 1);
  v9 = (int)v8;
  v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, (int)v8, &hMem);
  v11 = hMem;
  v12 = v10;
  if ( v10 < 0
    || (v12 = StringCchCopyW((unsigned __int16 *)hMem, v9, a1), v12 < 0)
    || (v12 = StringCchCatW((unsigned __int16 *)v11, v9, v3), v12 < 0) )
  {
    LocalFree(v11);
    v11 = 0LL;
  }
  *a3 = v11;
  return (unsigned int)v12;
}
