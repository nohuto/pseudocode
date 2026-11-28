/*
 * XREFs of InetWakeFindPortRange @ 0x1C009BC50
 * Callers:
 *     TcpStartInetModule @ 0x1C009B8D0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C009BB00 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  int v4; // eax
  char v6; // r10
  unsigned int v7; // edx
  unsigned __int16 v8; // si
  char v9; // cl
  __int16 v10; // dx
  unsigned __int16 v11; // dx
  __int16 v12; // r8
  int v13; // r11d
  unsigned __int16 v14; // cx
  char v15; // r15
  char v16; // r14
  __int64 *v17; // rax
  __int64 result; // rax
  unsigned __int16 v19; // di

  v4 = *(_DWORD *)(a1 + 152);
  v6 = 0;
  v7 = 255;
  do
  {
    ++v6;
    v7 >>= 1;
  }
  while ( v7 );
  LOWORD(v4) = __ROR2__(v4, 8);
  v8 = v4 + HIWORD(v4) - 1;
  v9 = v6;
  if ( (unsigned __int16)v4 >> v6 << v6 <= 1 << v6 )
  {
    v10 = 1;
  }
  else
  {
    v10 = (unsigned __int16)v4 >> v6;
    v9 = v6;
  }
  v11 = v10 << v9;
  if ( v11 < (unsigned __int16)v4 )
    v11 = ((v11 >> v6) + 1) << v6;
  v12 = __ROR2__(v11, 8);
  *a4 = v12;
  a4[1] = 256;
  LOWORD(v13) = __ROR2__(v12, 8);
  do
  {
    v14 = v13 + 255;
    v15 = 0;
    v16 = 0;
    v17 = *(__int64 **)(a1 + 144);
    if ( !v17 )
      break;
    while ( 1 )
    {
      v19 = *((_WORD *)v17 + 4);
      if ( (unsigned __int16)v13 >= v19
        && (v14 <= *((_WORD *)v17 + 5) || (unsigned __int16)v13 >= v19 && (unsigned __int16)v13 <= *((_WORD *)v17 + 5)) )
      {
        break;
      }
      if ( v14 >= v19 && v14 <= *((_WORD *)v17 + 5) )
        break;
      if ( (unsigned __int16)v13 <= v19 )
        v15 = 1;
      if ( v14 >= *((_WORD *)v17 + 5) )
        v16 = 1;
      if ( v15 && v16 )
        break;
      v17 = (__int64 *)*v17;
      if ( !v17 )
        goto LABEL_9;
    }
    v11 = ((v11 >> v6) + 1) << v6;
    v12 = __ROR2__(v11, 8);
    v13 = (unsigned __int16)__ROR2__(v12, 8);
  }
  while ( v13 + 255 <= v8 );
LABEL_9:
  if ( (unsigned __int16)__ROR2__(v12, 8) + 255 <= v8 )
    *a4 = v12;
  result = (unsigned __int16)(__ROR2__(*a4, 8) + 256);
  *(_DWORD *)(a1 + 212) = result;
  return result;
}
