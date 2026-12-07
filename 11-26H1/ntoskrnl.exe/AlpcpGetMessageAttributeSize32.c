/*
 * XREFs of AlpcpGetMessageAttributeSize32
 * Callers:
 *     AlpcpInitializeCompletionList
 *     AlpcpProbeMessageAttributes
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpGetMessageAttributeSize32(int a1)
{
  int v2; // ecx
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // edx
  __int64 result; // rax

  v2 = (a1 >> 31) & 0xC;
  v3 = (a1 & 0x40000000) != 0 ? 24 : 8;
  if ( (a1 & 0x20000000) != 0 )
  {
    v3 = (a1 & 0x40000000) != 0 ? 44 : 28;
  }
  v4 = v3 + v2;
  v5 = v3 + v2 + 16;
  if ( (a1 & 0x10000000) == 0 )
  {
    v5 = v4;
  }
  v6 = v5 + 24;
  if ( (a1 & 0x8000000) == 0 )
  {
    v6 = v5;
  }
  result = v6 + 8;
  if ( (a1 & 0x2000000) == 0 )
  {
    return v6;
  }
  return result;
}
