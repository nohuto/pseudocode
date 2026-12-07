/*
 * XREFs of XmInt1aFindPciClassCode
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall XmInt1aFindPciClassCode(__int64 a1)
{
  int v1; // r15d
  unsigned int v2; // ebx
  unsigned __int8 i; // bp
  unsigned int v5; // esi
  unsigned int j; // r14d
  unsigned int v7; // ecx
  int v8; // eax
  char result; // al
  __int64 v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 0;
  v11 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int8)XmNumberPciBusses )
    {
      *(_DWORD *)(a1 + 16) |= 1u;
      result = -122;
      goto LABEL_18;
    }
    v5 = 0;
LABEL_4:
    if ( v5 < 0x20 )
    {
      break;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= 8 )
    {
      ++v5;
      goto LABEL_4;
    }
    LODWORD(v10) = 4;
    v2 = v5 & 0x1F | v2 & 0xFFFFFF00 | (32 * (j & 7));
    v7 = (unsigned int)guard_dispatch_icall_no_overrides(i, v2, &v11, 8LL, v10) == 4 ? v11 : -1;
    v8 = *(_DWORD *)(a1 + 28) & 0xFFFFFF;
    v11 = v7 >> 8;
    if ( v7 >> 8 == v8 )
    {
      break;
    }
LABEL_13:
    ;
  }
  if ( v1 != *(unsigned __int16 *)(a1 + 48) )
  {
    ++v1;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 16) &= ~1u;
  *(_BYTE *)(a1 + 37) = i;
  *(_BYTE *)(a1 + 36) = j | (8 * v5);
  result = 0;
LABEL_18:
  *(_BYTE *)(a1 + 25) = result;
  return result;
}
