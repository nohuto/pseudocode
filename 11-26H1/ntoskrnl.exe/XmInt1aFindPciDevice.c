/*
 * XREFs of XmInt1aFindPciDevice
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall XmInt1aFindPciDevice(__int64 a1)
{
  __int64 result; // rax
  int v3; // r15d
  unsigned int v4; // ebx
  unsigned __int8 i; // bp
  unsigned int v6; // esi
  unsigned int j; // r14d
  int v8; // ecx
  __int64 v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+60h] [rbp+8h] BYREF

  result = 0xFFFFLL;
  v10 = 0;
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_DWORD *)(a1 + 16) |= 1u;
    *(_BYTE *)(a1 + 25) = -125;
    return result;
  }
  v3 = 0;
  v4 = 0;
  for ( i = 0; i < (unsigned __int8)XmNumberPciBusses; ++i )
  {
    v6 = 0;
LABEL_6:
    if ( v6 < 0x20 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= 8 )
        {
          ++v6;
          goto LABEL_6;
        }
        LODWORD(v9) = 4;
        v4 = v6 & 0x1F | v4 & 0xFFFFFF00 | (32 * (j & 7));
        result = guard_dispatch_icall_no_overrides(i, v4, &v10, 0LL, v9);
        if ( (_DWORD)result == 4 )
        {
          v8 = v10;
        }
        else
        {
          v8 = -1;
          v10 = -1;
        }
        if ( v8 == __PAIR32__(*(_WORD *)(a1 + 28), *(_WORD *)(a1 + 32)) )
        {
          result = *(unsigned __int16 *)(a1 + 48);
          if ( v3 == (_DWORD)result )
          {
            *(_BYTE *)(a1 + 37) = i;
            *(_DWORD *)(a1 + 16) &= ~1u;
            *(_BYTE *)(a1 + 36) = j | (8 * v6);
            *(_BYTE *)(a1 + 25) = 0;
            return result;
          }
          ++v3;
        }
      }
    }
  }
  *(_DWORD *)(a1 + 16) |= 1u;
  *(_BYTE *)(a1 + 25) = -122;
  return result;
}
