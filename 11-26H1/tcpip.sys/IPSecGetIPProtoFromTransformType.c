/*
 * XREFs of IPSecGetIPProtoFromTransformType
 * Callers:
 *     IPSecCheckReplayPostAuth
 *     IPSecCheckReplayWindowSa
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPProtoFromTransformType(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx

  v1 = 0;
  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 || (unsigned int)(v3 - 1) <= 1 )
    {
      return 50;
    }
  }
  else
  {
    return 51;
  }
  return v1;
}
