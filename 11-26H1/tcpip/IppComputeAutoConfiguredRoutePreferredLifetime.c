/*
 * XREFs of IppComputeAutoConfiguredRoutePreferredLifetime @ 0x1400CB360
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppComputeAutoConfiguredRoutePreferredLifetime(unsigned int a1, __int64 a2)
{
  unsigned __int128 v2; // rax
  _DWORD *v3; // r8
  unsigned __int64 v4; // kr00_8
  unsigned __int64 v5; // kr10_8
  __int64 v6; // rcx

  *((_QWORD *)&v2 + 1) = a2;
  *(_QWORD *)&v2 = 0xFFFFFFFFLL;
  v3 = (_DWORD *)*((_QWORD *)&v2 + 1);
  if ( a1 == -1 )
  {
    **((_DWORD **)&v2 + 1) = -1;
  }
  else
  {
    *(_QWORD *)&v2 = (unsigned int)dword_1402309E0;
    **((_DWORD **)&v2 + 1) = 0;
    v4 = a1;
    v5 = v2;
    *(_QWORD *)&v2 = a1 * (_QWORD)v2;
    v6 = v2;
    if ( is_mul_ok(v4, v5) )
    {
      v2 = (unsigned __int64)v2 * (unsigned __int128)0x47AE147AE147AE15uLL;
      *v3 = (*((_QWORD *)&v2 + 1) + ((unsigned __int64)(v6 - *((_QWORD *)&v2 + 1)) >> 1)) >> 6;
    }
  }
  return v2;
}
