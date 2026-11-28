/*
 * XREFs of TcpWsdEnumerateAllProfileParameters @ 0x1C012AB98
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpEnumerateAllWsdProfileParameters @ 0x1C0118C40 (TcpEnumerateAllWsdProfileParameters.c)
 *     TcpWsdPersistParameters @ 0x1C012B0E0 (TcpWsdPersistParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpWsdEnumerateAllProfileParameters(unsigned int *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  unsigned int v8; // edx
  __int64 v9; // r10
  __int64 v10; // r9
  _DWORD *v11; // r8
  _OWORD *v12; // r11

  v4 = *a1;
  *a1 = 4;
  if ( v4 >= 4 )
  {
    v9 = a3;
    v8 = 0;
    v10 = 0LL;
    v11 = (char *)TcpWsdCache + 108;
    v12 = a2;
    do
    {
      if ( a2 )
        *v12 = *(_OWORD *)(v11 - 7);
      if ( a3 )
      {
        *(_QWORD *)v9 = *(_QWORD *)(v11 - 3);
        *(_DWORD *)(v9 + 8) = *(v11 - 1);
      }
      if ( a4 )
        *(_DWORD *)(a4 + 4 * v10) = *v11;
      ++v10;
      v11 += 8;
      ++v12;
      v9 += 12LL;
    }
    while ( v10 < 4 );
  }
  else
  {
    return 261;
  }
  return v8;
}
