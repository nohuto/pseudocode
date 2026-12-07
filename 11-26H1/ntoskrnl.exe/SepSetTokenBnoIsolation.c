/*
 * XREFs of SepSetTokenBnoIsolation
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepSetTokenCachedHandles
 */

__int64 __fastcall SepSetTokenBnoIsolation(
        __int64 a1,
        char a2,
        __int128 *a3,
        unsigned int a4,
        struct _KLOCK_ENTRIES *a5)
{
  struct _KLOCK_ENTRIES *v9; // rdi
  __int64 v10; // r8
  __int128 v12; // xmm0
  _OWORD v13[5]; // [rsp+20h] [rbp-58h] BYREF

  memset(v13, 0, 24);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
    {
      return 3221225659LL;
    }
    if ( !a4 )
    {
      return 3221225520LL;
    }
    v9 = a5;
    if ( !a5 || !a3 || !*(_WORD *)a3 || !*((_QWORD *)a3 + 1) )
    {
      return 3221225520LL;
    }
    if ( *(_WORD *)a3 >= 0x110u )
    {
      return 3221225734LL;
    }
    if ( a4 > 0xA )
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( a4 )
    {
      return 3221225520LL;
    }
    v9 = a5;
    if ( a5 || a3 && (*(_WORD *)a3 || *((_QWORD *)a3 + 1)) )
    {
      return 3221225520LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 1152);
  if ( v10 )
  {
    SepDereferenceCachedHandlesEntryInternal(*(_QWORD *)(a1 + 216) + 96LL, 0, v10, 0LL);
    *(_QWORD *)(a1 + 1152) = 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v12 = *a3;
  LODWORD(v13[0]) = 1;
  *(_OWORD *)((char *)v13 + 8) = v12;
  return SepSetTokenCachedHandles((_QWORD *)a1, (int *)v13, a4, v9);
}
