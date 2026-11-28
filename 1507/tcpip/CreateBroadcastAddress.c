/*
 * XREFs of CreateBroadcastAddress @ 0x1C008B910
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008B790 (IppCreateBroadcastAddressForRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008BA84 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     <none>
 */

char __fastcall CreateBroadcastAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4, _BYTE *a5)
{
  _UNKNOWN **v5; // rax
  int v6; // r11d
  __int64 v7; // rdi
  unsigned int v8; // ebx
  _BYTE *v9; // rdx
  char v10; // r10
  char v11; // r10
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  v5 = &retaddr;
  v6 = a2 & 7;
  v7 = a2 >> 3;
  v8 = 0;
  if ( a3 )
  {
    v9 = a5;
    do
    {
      if ( v8 < (unsigned int)v7 )
      {
        LOBYTE(v5) = v9[a1 - (_QWORD)a5];
        *v9 = (_BYTE)v5;
      }
      else
      {
        LOBYTE(v5) = -a4;
        *v9 = -(a4 == 0);
      }
      ++v8;
      ++v9;
    }
    while ( v8 < a3 );
  }
  if ( v6 )
  {
    v10 = -1 << (8 - v6);
    if ( a4 )
      v11 = *(_BYTE *)(v7 + a1) & v10;
    else
      v11 = *(_BYTE *)(v7 + a1) | ~v10;
    a5[v7] = v11;
  }
  return (char)v5;
}
