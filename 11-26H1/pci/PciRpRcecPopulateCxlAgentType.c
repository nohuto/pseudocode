/*
 * XREFs of PciRpRcecPopulateCxlAgentType @ 0x14003D664
 * Callers:
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRpRcecPopulateCxlAgentType(__int64 a1)
{
  __int64 result; // rax
  int v2; // r9d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d

  if ( a1 )
  {
    result = *(_QWORD *)(a1 + 56);
    v2 = 5;
    v3 = **(_DWORD **)(result + 216);
    if ( v3 && (v4 = v3 - 1) != 0 )
    {
      v5 = v4 - 3;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
            v2 = 6;
        }
        else
        {
          v2 = 7;
        }
      }
    }
    else
    {
      v2 = 2;
    }
    *(_QWORD *)(a1 + 128) |= 1uLL;
    *(_DWORD *)(a1 + 136) = v2;
  }
  return result;
}
