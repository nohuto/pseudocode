/*
 * XREFs of sub_18020134C @ 0x18020134C
 * Callers:
 *     SHInvokePrinterCommandW @ 0x180201BE0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall sub_18020134C(unsigned __int16 *a1, unsigned __int16 *a2, _QWORD *a3)
{
  WCHAR *v3; // rbp
  int v6; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  HLOCAL v10; // rbx
  int v11; // edi
  __int64 result; // rax
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  v3 = (WCHAR *)&pvParam;
  if ( a2 )
    v3 = a2;
  v6 = lstrlenW(v3);
  v7 = v6 + lstrlenW(a1) + 1;
  v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7, &hMem);
  v10 = hMem;
  v11 = v9;
  if ( v9 < 0
    || (v11 = StringCchCopyW((char *)hMem, v7, (char *)a1), v11 < 0)
    || (v11 = StringCchCatW((unsigned __int16 *)v10, v7, (char *)v3), v11 < 0) )
  {
    LocalFree(v10);
    v10 = 0LL;
  }
  result = (unsigned int)v11;
  *a3 = v10;
  return result;
}
