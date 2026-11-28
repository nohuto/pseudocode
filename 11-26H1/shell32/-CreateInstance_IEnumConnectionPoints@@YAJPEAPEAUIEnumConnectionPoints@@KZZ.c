/*
 * XREFs of ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x1805404BC
 * Callers:
 *     ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x180323860 (-EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 *     ?EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18054D840 (-EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x180540284 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 */

__int64 CreateInstance_IEnumConnectionPoints(struct IEnumConnectionPoints **a1, unsigned int a2, ...)
{
  __int64 result; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  HGLOBAL v6; // rdi
  va_list v7; // rdx
  unsigned int v8; // ecx
  _QWORD *v9; // r8
  CStandardEnum *v10; // rax
  struct IEnumConnectionPoints *v11; // rax
  unsigned __int64 i; // [rsp+40h] [rbp-28h] BYREF
  HGLOBAL hMem; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  hMem = 0LL;
  i = 0LL;
  result = ULongLongMult(a2, 8uLL, &i);
  if ( (int)result >= 0 )
  {
    result = CTGlobalAllocPolicy::Alloc(v5, v4, i, &hMem);
    if ( (int)result >= 0 )
    {
      v6 = hMem;
      va_copy(v7, va);
      v8 = a2;
      v9 = hMem;
      for ( i = 0LL; v8; --v8 )
      {
        v7 += 8;
        *v9++ = *((_QWORD *)v7 - 1);
      }
      v10 = (CStandardEnum *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v11 = (struct IEnumConnectionPoints *)CStandardEnum::CStandardEnum(
                                                v10,
                                                &IID_IEnumConnectionPoints,
                                                1,
                                                a2,
                                                8,
                                                v6,
                                                (void (*)(void *, const void *, unsigned int))CopyAndAddRefObject);
        *a1 = v11;
        if ( v11 )
          return 0LL;
      }
      else
      {
        *a1 = 0LL;
      }
      GlobalFree(v6);
      return 2147942414LL;
    }
  }
  return result;
}
