/*
 * XREFs of HalpPicSetLineState
 * Callers:
 *     <none>
 * Callees:
 *     HalpIoDelay
 *     READ_PORT_USHORT_PAIR
 *     WRITE_PORT_USHORT_PAIR
 */

__int64 __fastcall HalpPicSetLineState(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v5; // bl
  _DWORD *v6; // rdi
  unsigned __int8 v7; // si
  unsigned __int16 v8; // ax
  int v9; // r8d
  int v10; // ebx
  int v11; // r9d
  int v12; // r8d

  if ( *(_BYTE *)(a3 + 4) )
  {
    return 3221225659LL;
  }
  v5 = 0;
  v6 = (_DWORD *)(a2 + 4);
  if ( *a1 == 45056 )
  {
    v7 = 0;
    v5 = *v6 == 2;
  }
  else
  {
    v7 = 8;
  }
  v8 = READ_PORT_USHORT_PAIR(0x4D0u, 0x4D1u);
  if ( *(_DWORD *)(a3 + 8) || v5 )
  {
    v9 = v8 & ~(1 << (v7 + *(_BYTE *)v6));
  }
  else
  {
    v9 = v8 | (1 << (v7 + *(_BYTE *)v6));
  }
  WRITE_PORT_USHORT_PAIR(0x4D0u, 0x4D1u, v9);
  v10 = (unsigned __int16)READ_PORT_USHORT_PAIR(0x21u, 0xA1u);
  HalpIoDelay();
  v11 = v7 + *v6;
  if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
  {
    v12 = v10 & ~(1 << v11);
  }
  else
  {
    v12 = v10 | (1 << v11);
  }
  WRITE_PORT_USHORT_PAIR(0x21u, 0xA1u, v12);
  HalpIoDelay();
  return 0LL;
}
