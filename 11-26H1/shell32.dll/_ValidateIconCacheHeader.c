/*
 * XREFs of ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z
 * Callers:
 *     IconCacheRestore
 * Callees:
 *     memcmp_0
 */

_BOOL8 __fastcall _ValidateIconCacheHeader(const struct IC_HEAD *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( *(_DWORD *)a1 != 72 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 2) != 1287 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 1) != 879651159 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 3) != 10586 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 5) != (_DWORD)a2 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 != (unsigned int)SHGetCurColorRes(a1, a2) )
  {
    return 0LL;
  }
  v5 = Global_WindowsStorage_Untyped_rgshil(v4);
  return memcmp_0((char *)a1 + 24, (const void *)(v5 + 48), 0x30uLL) == 0;
}
