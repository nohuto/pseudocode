/*
 * XREFs of IntelMicrocodeChecksumValidate
 * Callers:
 *     GetMicrocodePatchData
 *     MicrocodeUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall IntelMicrocodeChecksumValidate(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edx
  int v4; // r8d
  int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rcx

  if ( a2 < 0x31 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 28);
  v4 = 0;
  if ( v3 )
  {
    v5 = v3 >> 2;
  }
  else
  {
    v5 = 500;
  }
  v6 = v5 + 12;
  v7 = 0LL;
  do
  {
    v4 += *(_DWORD *)(a1 + 4 * v7);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < v6 );
  return v4 != 0 ? 0xC0000001 : 0;
}
