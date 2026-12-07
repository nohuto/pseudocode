/*
 * XREFs of HalpInitializeErrSrc
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializeCmc
 *     HalpInitializeGenericErrorSource
 *     HalpInitializeMce
 *     HalpInitializeNMI
 */

__int64 __fastcall HalpInitializeErrSrc(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  int v4; // r8d
  int v5; // r8d

  v2 = (unsigned int)a2[2];
  if ( !(_DWORD)v2 )
  {
    return HalpInitializeMce(a1, a2, v2);
  }
  v3 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v3 )
  {
    return HalpInitializeCmc(a1, a2, v3);
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    return HalpInitializeNMI(a1, (__int64)a2);
  }
  v5 = v4 - 2;
  if ( !v5 || v5 == 7 )
  {
    return HalpInitializeGenericErrorSource(a1, (__int64)a2);
  }
  else
  {
    return 3221225659LL;
  }
}
