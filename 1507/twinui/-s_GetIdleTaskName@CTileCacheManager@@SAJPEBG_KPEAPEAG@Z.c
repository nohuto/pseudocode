/*
 * XREFs of ?s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320DE0
 * Callers:
 *     ?s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320FDC (-s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x18031C16C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 */

__int64 __fastcall CTileCacheManager::s_GetIdleTaskName(const unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v3; // rdi
  wchar_t *v6; // rbx
  int v7; // edi
  unsigned __int16 *v8; // rcx
  wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v3 = a2 + 36;
  v10 = (wchar_t *)SysAllocStringLen(0LL, (int)a2 + 36);
  v6 = v10;
  if ( ATL::CComBSTR::Length((BSTR *)&v10) )
  {
    v7 = StringCchPrintfW(v6, v3, L"Optimize Start Menu Cache Files-%s", a1);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a3 = v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  SysFreeString((BSTR)v6);
  return (unsigned int)v7;
}
