/*
 * XREFs of XmInt1aWriteConfigRegister
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall XmInt1aWriteConfigRegister(__int64 a1)
{
  int v1; // eax
  unsigned __int8 v3; // dl
  int v4; // r8d
  int v5; // eax
  __int64 result; // rax
  unsigned int v7; // ecx
  int v8; // r8d
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 24);
  v9 = 0;
  if ( (_BYTE)v1 == 12 && (v3 = *(_BYTE *)(a1 + 36), (v3 & 1) != 0)
    || (v3 = *(_BYTE *)(a1 + 36), (_BYTE)v1 == 13) && (v3 & 3) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 1u;
    *(_BYTE *)(a1 + 25) = -121;
  }
  switch ( v1 )
  {
    case 11:
      v5 = *(unsigned __int8 *)(a1 + 28);
      v4 = 1;
      break;
    case 12:
      v5 = *(unsigned __int16 *)(a1 + 28);
      v4 = 2;
      break;
    case 13:
      v5 = *(_DWORD *)(a1 + 28);
      v4 = 4;
      break;
    default:
      v4 = 0;
      goto LABEL_14;
  }
  v9 = v5;
LABEL_14:
  result = guard_dispatch_icall_no_overrides(
             *(unsigned __int8 *)(a1 + 37),
             (v3 >> 3) | (32 * (v3 & 7u)),
             &v9,
             *(unsigned __int16 *)(a1 + 52),
             v4);
  v7 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  v8 = *(_DWORD *)(a1 + 16) | 1;
  *(_BYTE *)(a1 + 25) = (_DWORD)result != 0 ? 0x87 : 0;
  if ( (_DWORD)result )
  {
    v7 = v8;
  }
  *(_DWORD *)(a1 + 16) = v7;
  return result;
}
