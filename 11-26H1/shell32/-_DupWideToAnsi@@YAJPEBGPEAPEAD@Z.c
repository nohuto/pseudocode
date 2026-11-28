/*
 * XREFs of ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x18031DDBC
 * Callers:
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall _DupWideToAnsi(PCWSTR pwszSrc, char **a2)
{
  int v4; // eax
  int v5; // ebp
  void *v6; // rcx
  int v7; // ebx
  char v8; // r10
  unsigned __int64 v10; // [rsp+78h] [rbp+10h] BYREF

  v4 = WideCharToMultiByte(0, 0, pwszSrc, -1, 0LL, 0, 0LL, 0LL);
  *a2 = 0LL;
  v10 = 0LL;
  v5 = v4 + 1;
  v7 = ULongLongMult((unsigned int)(v4 + 1), 1uLL, &v10);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(v6, v8, v10, (void **)a2);
    if ( v7 >= 0 )
      SHUnicodeToAnsi(pwszSrc, *a2, v5);
  }
  return (unsigned int)v7;
}
