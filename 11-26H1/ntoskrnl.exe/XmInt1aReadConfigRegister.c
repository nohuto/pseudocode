/*
 * XREFs of XmInt1aReadConfigRegister
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall XmInt1aReadConfigRegister(__int64 a1)
{
  int v1; // eax
  char v3; // di
  unsigned __int8 v4; // cl
  int v5; // r8d
  int v6; // eax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 24);
  v8 = 0;
  v3 = -121;
  if ( (_BYTE)v1 == 9 && (v4 = *(_BYTE *)(a1 + 36), (v4 & 1) != 0)
    || (v4 = *(_BYTE *)(a1 + 36), (_BYTE)v1 == 10) && (v4 & 3) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 1u;
    *(_BYTE *)(a1 + 25) = -121;
  }
  switch ( v1 )
  {
    case 8:
      v5 = 1;
      break;
    case 9:
      v5 = 2;
      break;
    case 10:
      v5 = 4;
      break;
    default:
      v5 = 0;
      break;
  }
  v6 = guard_dispatch_icall_no_overrides(
         *(unsigned __int8 *)(a1 + 37),
         (v4 >> 3) | (32 * (v4 & 7u)),
         &v8,
         *(unsigned __int16 *)(a1 + 52),
         v5);
  if ( v6 )
  {
    switch ( *(_BYTE *)(a1 + 24) )
    {
      case 8:
        LOBYTE(v6) = v8;
        *(_BYTE *)(a1 + 28) = v8;
        break;
      case 9:
        LOBYTE(v6) = v8;
        *(_WORD *)(a1 + 28) = v8;
        break;
      case 0xA:
        LOBYTE(v6) = v8;
        *(_DWORD *)(a1 + 28) = v8;
        break;
    }
    *(_DWORD *)(a1 + 16) &= ~1u;
    v3 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 16) |= 1u;
  }
  *(_BYTE *)(a1 + 25) = v3;
  return v6;
}
