/*
 * XREFs of ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x18050DE1C
 * Callers:
 *     ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x180397B70 (-EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 *     ?EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18052C730 (-EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18050DB94 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 */

__int64 CreateInstance_IEnumConnectionPoints(struct IEnumConnectionPoints **a1, unsigned int a2, ...)
{
  __int64 result; // rax
  HGLOBAL v4; // rdi
  int v5; // r8d
  _QWORD *v6; // rdx
  int *v7; // rcx
  CStandardEnum *v8; // rax
  HGLOBAL hMem; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+78h] [rbp+10h] BYREF

  v10 = a2;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  hMem = 0LL;
  if ( !is_mul_ok(a2, 8uLL) )
    return 2147942934LL;
  result = CTGlobalAllocPolicy::Alloc((void *)a2, 64, 8LL * a2, &hMem);
  if ( (int)result >= 0 )
  {
    v4 = hMem;
    v5 = v10;
    v6 = hMem;
    if ( v10 )
    {
      v7 = &v10;
      do
      {
        v7 += 2;
        *v6++ = *(_QWORD *)v7;
        --v5;
      }
      while ( v5 );
    }
    v8 = (CStandardEnum *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v8 = CStandardEnum::CStandardEnum(
             v8,
             &IID_IEnumConnectionPoints,
             1,
             v10,
             8,
             v4,
             (void (*)(void *, const void *, unsigned int))CopyAndAddRefObject);
    *a1 = (struct IEnumConnectionPoints *)v8;
    if ( v8 )
    {
      return 0LL;
    }
    else
    {
      GlobalFree(v4);
      return 2147942414LL;
    }
  }
  return result;
}
