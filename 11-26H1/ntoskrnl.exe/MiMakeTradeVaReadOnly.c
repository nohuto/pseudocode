/*
 * XREFs of MiMakeTradeVaReadOnly
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMakeTradeVaReadOnly(__int64 a1)
{
  int v1; // edi
  int v3; // r8d
  __int64 v4; // rax

  v1 = 2;
  if ( *(_DWORD *)(a1 + 56) != 2 )
  {
    v3 = *(_DWORD *)(a1 + 16);
    if ( (v3 & 0x20) == 0 && ((v3 & 8) == 0 || (v3 & 0x80u) != 0) )
    {
      v4 = *(_QWORD *)(a1 + 272);
      if ( (v4 & 0x42) != 0 || (*(_DWORD *)(a1 + 16) & 0x1000) != 0 )
      {
        if ( (v3 & 0x80u) != 0 )
        {
          MiWriteValidPteNewProtection(*(_QWORD *)(a1 + 192), v4 & 0xFFFFFFFFFFFFFFBDuLL);
        }
        else
        {
          *(_DWORD *)(a1 + 16) = v3 | 0x40;
          v1 = 1;
          **(_QWORD **)(a1 + 192) = v4 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
          *(_DWORD *)a1 |= 1u;
        }
        MiFlushSingleTbEntry(*(_QWORD *)(a1 + 176), *(_DWORD *)(a1 + 208), v1);
      }
    }
  }
}
