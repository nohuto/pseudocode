/*
 * XREFs of IpGetAllIcmpParameters @ 0x1401166E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IpGetAllIcmpParameters(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  void *v4; // rcx
  __int64 v5; // rdx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 && (v3 = v2 - 1) != 0 )
  {
    if ( v3 == 1 )
      return 2147483674LL;
    else
      return 3221225485LL;
  }
  else
  {
    v4 = *(void **)(a1 + 56);
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    *(_DWORD *)(a1 + 48) = 0;
    if ( v4 )
    {
      *(_DWORD *)(a1 + 64) = 2064;
      memmove(v4, (const void *)(v5 + 20272), 0x810uLL);
    }
    *(_DWORD *)(a1 + 80) = 0;
    return 0LL;
  }
}
