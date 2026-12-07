/*
 * XREFs of AlpcpGetMessageAttributeSize
 * Callers:
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpGetMessageAttributeSize(int a1)
{
  int v1; // edx
  int v2; // eax
  int v3; // edx
  int v4; // eax
  unsigned int v5; // edx
  __int64 result; // rax

  v1 = 40;
  if ( (a1 & 0x40000000) == 0 )
  {
    v1 = 8;
  }
  if ( (a1 & 0x20000000) != 0 )
  {
    v1 = 72;
    if ( (a1 & 0x40000000) == 0 )
    {
      v1 = 40;
    }
  }
  v2 = v1 + ((a1 >> 31) & 0x18);
  v3 = v2 + 24;
  if ( (a1 & 0x10000000) == 0 )
  {
    v3 = v2;
  }
  v4 = v3 + 24;
  if ( (a1 & 0x8000000) == 0 )
  {
    v4 = v3;
  }
  v5 = v4 + 8;
  if ( (a1 & 0x4000000) == 0 )
  {
    v5 = v4;
  }
  result = v5 + 8;
  if ( (a1 & 0x2000000) == 0 )
  {
    return v5;
  }
  return result;
}
