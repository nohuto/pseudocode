/*
 * XREFs of MiPteNeedsCommitCharge
 * Callers:
 *     MiCountSharedPages
 * Callees:
 *     MiGetProtoPteAddress
 */

_BOOL8 __fastcall MiPteNeedsCommitCharge(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v4 = 0LL;
  if ( (v2 & 0x1C) == 8
    && (v2 & 0x3E0) != 0x20
    && (MiGetProtoPteAddress(a1, (unsigned __int64)(a2 << 25 >> 16) >> 12, 12, &v4), v4) )
  {
    return (*(_BYTE *)(v4 + 32) & 0xA) != 10;
  }
  else
  {
    return (v2 & 0xA0) != 0xA0;
  }
}
