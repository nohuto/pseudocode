/*
 * XREFs of sub_1800665C0 @ 0x1800665C0
 * Callers:
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x180066580 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1800665C0(__int64 a1)
{
  HLOCAL *v1; // rbx
  HLOCAL *v2; // rdi
  HLOCAL result; // rax

  v1 = (HLOCAL *)(a1 + 32);
  v2 = (HLOCAL *)(a1 + 56);
  while ( v1 != v2 )
  {
    result = LocalFree(*v1);
    *v1++ = 0LL;
  }
  return result;
}
