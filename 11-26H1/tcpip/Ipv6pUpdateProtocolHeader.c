/*
 * XREFs of Ipv6pUpdateProtocolHeader @ 0x14010DDE0
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x14010DCB0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r9
  unsigned __int8 v5; // dl
  unsigned __int8 v6; // dl
  __int64 result; // rax

  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a3 + 24) - 40) <= 0xFFFF )
    v3 = *(_WORD *)(a3 + 24) - 40;
  if ( *(_QWORD *)(a1 + 64) && (*(_BYTE *)(a1 + 185) & 0x40) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
  }
  else
  {
    *(_WORD *)(a2 + 4) = __ROR2__(v3, 8);
  }
  v5 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  *(_DWORD *)a2 &= 0xFFFFCFFF;
  if ( (v5 & 0x60) == 0 )
  {
LABEL_13:
    v6 = 0;
    goto LABEL_10;
  }
  if ( (v5 & 0x60) != 0x60 && (*(_BYTE *)(a3 + 92) & 3) == 0 )
  {
    if ( (*(_DWORD *)(a3 + 92) & 4) == 0 )
    {
      v6 = (v5 >> 5) & 3;
      goto LABEL_10;
    }
    goto LABEL_13;
  }
  v6 = *(_BYTE *)(a3 + 92) & 3;
LABEL_10:
  result = v6 << 12;
  *(_DWORD *)a2 |= result;
  return result;
}
