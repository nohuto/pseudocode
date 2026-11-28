/*
 * XREFs of ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x1801C1808
 * Callers:
 *     IconCacheRestore @ 0x1801F4D08 (IconCacheRestore.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

_BOOL8 __fastcall _ValidateIconCacheHeader(const struct IC_HEAD *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( *(_DWORD *)a1 != 72 )
    return 0LL;
  if ( *((_DWORD *)a1 + 2) != 1287 )
    return 0LL;
  if ( *((_DWORD *)a1 + 1) != 879651159 )
    return 0LL;
  if ( *((_DWORD *)a1 + 3) != 10586 )
    return 0LL;
  if ( *((_DWORD *)a1 + 5) != (_DWORD)a2 )
    return 0LL;
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 != (unsigned int)SHGetCurColorRes(a1, a2) )
    return 0LL;
  v6 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
  return memcmp_0((char *)a1 + 24, (const void *)(v6 + 48), 0x30uLL) == 0;
}
