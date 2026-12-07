/*
 * XREFs of AlpcpGetMessageAttributeOffset32
 * Callers:
 *     AlpcpCaptureAttributes
 *     AlpcpExposeCapturedContextAttribute
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpGetMessageAttributeOffset32(int a1, int a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cf
  __int64 result; // rax

  v2 = a1 & (-2 * a2);
  v3 = 24LL;
  if ( (v2 & 0x40000000) == 0 )
  {
    v3 = 8LL;
  }
  if ( (v2 & 0x20000000) != 0 )
  {
    v3 = 44LL;
    if ( (v2 & 0x40000000) == 0 )
    {
      v3 = 28LL;
    }
  }
  v4 = ((v2 >> 31) & 0xC) + v3;
  v5 = v4 + 16;
  if ( (v2 & 0x10000000) == 0 )
  {
    v5 = v4;
  }
  v6 = v5 + 24;
  if ( (v2 & 0x8000000) == 0 )
  {
    v6 = v5;
  }
  v7 = (v2 & 0x2000000) != 0;
  result = v6 + 8;
  if ( !v7 )
  {
    return v6;
  }
  return result;
}
