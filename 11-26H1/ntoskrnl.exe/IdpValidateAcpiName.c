/*
 * XREFs of IdpValidateAcpiName
 * Callers:
 *     IidValidateDeviceId
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpValidateAcpiName(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( !v2 )
  {
    return 3221225990LL;
  }
  if ( v2 < a1 + 24 )
  {
    return 3221225793LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_BYTE *)(v2 + v5) );
  if ( (unsigned __int64)(v5 + 1) > 1 )
  {
    return a1 + a2 < v2 + v5 + 1 ? 0x80000005 : 0;
  }
  else
  {
    return 3221487672LL;
  }
}
