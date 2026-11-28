/*
 * XREFs of ?_ReturnLowestTargetUIId@@YAHPEBU_ViewData@@@Z @ 0x1800D0B40
 * Callers:
 *     ?_ViewDataSort@@YAHPEBU_ViewData@@0_J@Z @ 0x1800D13F0 (-_ViewDataSort@@YAHPEBU_ViewData@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ReturnLowestTargetUIId(const struct _ViewData *a1)
{
  int v1; // eax
  unsigned int v2; // edx
  unsigned int *v3; // rcx
  __int64 v4; // r8

  v1 = *((_DWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 19);
  if ( v1 > 1 )
  {
    v3 = (unsigned int *)((char *)a1 + 80);
    v4 = (unsigned int)(v1 - 1);
    do
    {
      if ( (int)*v3 < (int)v2 )
        v2 = *v3;
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
