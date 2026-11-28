/*
 * XREFs of InetWakeFindPortRange @ 0x1401C3DE4
 * Callers:
 *     TcpCreateCompartment @ 0x140163520 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x14016BCA0 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v3; // eax
  int v5; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  __int16 v8; // cx
  __int64 *v9; // rax
  char v10; // cl
  __int64 result; // rax

  v3 = *(_DWORD *)(a2 + 144);
  a3[1] = 256;
  v5 = (unsigned __int16)__ROR2__(v3, 8);
  v6 = v5 + HIWORD(v3) - 1;
  v7 = (v5 & 0xFFFFFF00) + 256;
  v8 = v7;
  while ( v7 + 255 <= v6 )
  {
    v9 = *(__int64 **)(a2 + 136);
    v10 = 0;
    if ( !v9 )
      goto LABEL_11;
    do
    {
      if ( *((_WORD *)v9 + 4) <= (unsigned __int16)(v7 + 255) && (unsigned __int16)v7 <= *((_WORD *)v9 + 5) )
        v10 = 1;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
    if ( !v10 )
      goto LABEL_11;
    v8 = v7;
    v7 += 256;
  }
  LOWORD(v7) = v8;
LABEL_11:
  *a3 = __ROR2__(v7, 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)a3;
  result = (unsigned __int16)(v7 + 256);
  *(_DWORD *)(a2 + 204) = result;
  return result;
}
