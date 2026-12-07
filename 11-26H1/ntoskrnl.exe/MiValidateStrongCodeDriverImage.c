/*
 * XREFs of MiValidateStrongCodeDriverImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiValidateStrongCodeDriverImage(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int *v2; // r8
  unsigned __int64 v3; // r10
  int v4; // edx
  __int64 v5; // r9

  v1 = a1 + *(unsigned __int16 *)(a1 + 20);
  v2 = (unsigned int *)(v1 + 24);
  v3 = v1 + 8 * (*(unsigned __int16 *)(a1 + 6) + 4LL * *(unsigned __int16 *)(a1 + 6) + 3);
  while ( 1 )
  {
    if ( (unsigned __int64)v2 >= v3 )
    {
      return 0LL;
    }
    v4 = v2[9];
    if ( (v4 & 0x20000000) != 0 )
    {
      if ( v4 < 0 && (v4 & 0x2000000) == 0 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 194;
        return 3221225595LL;
      }
      v5 = v2[4];
      if ( ((v5 + 4095) & 0xFFFFFFFFFFFFF000uLL) < ((v2[2] + 4095LL) & 0xFFFFFFFFFFFFF000uLL)
        && ((_DWORD)v5 || (v4 & 0x2000000) == 0) )
      {
        break;
      }
    }
    v2 += 10;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 196;
  return 3221225595LL;
}
