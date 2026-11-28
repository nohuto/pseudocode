/*
 * XREFs of IppFillUnicastAddressRw @ 0x140088AA0
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400890C0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  _BYTE *v3; // r11
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  __int64 result; // rax
  unsigned int v13; // r10d
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // eax

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  *(_OWORD *)a2 = 0LL;
  v7 = v5 >> 8;
  *(_OWORD *)(a2 + 12) = 0LL;
  v8 = *(_DWORD *)(a1 + 176);
  if ( v8 == -1 )
    goto LABEL_2;
  v13 = v7 - *(_DWORD *)(a1 + 180);
  if ( v13 >= v8 )
  {
    v9 = 0;
    goto LABEL_3;
  }
  v14 = v8 - v13;
  if ( v14 == -1 )
LABEL_2:
    v9 = -1;
  else
    v9 = v14 >> 1;
LABEL_3:
  *(_DWORD *)a2 = v9;
  v10 = *(_DWORD *)(a1 + 172);
  if ( v10 == -1 )
    goto LABEL_4;
  v15 = v7 - *(_DWORD *)(a1 + 180);
  if ( v15 >= v10 )
  {
    v11 = 0;
    goto LABEL_5;
  }
  v16 = v10 - v15;
  if ( v16 == -1 )
LABEL_4:
    v11 = -1;
  else
    v11 = v16 >> 1;
LABEL_5:
  *(_DWORD *)(a2 + 4) = v11;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  result = *(unsigned __int8 *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = result;
  if ( *(_BYTE *)(a1 + 60) == 21 )
  {
    result = (unsigned int)TcpipPortTrackerMode;
    if ( (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
      && (v3[393] & 8) == 0
      && !*(_DWORD *)(v6 + 19816) )
    {
      *(_DWORD *)(a2 + 8) = 4;
    }
  }
  return result;
}
