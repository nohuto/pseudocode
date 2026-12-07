/*
 * XREFs of KdpReadPhysicalMemory
 * Callers:
 *     KdpReadPhysicalMemoryLong
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyMemoryChunks
 *     MmDbgCopyMemory
 *     RunLengthEncode
 */

__int64 __fastcall KdpReadPhysicalMemory(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 *v13; // rsi
  int v14; // eax
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = a3;
  v4 = *(unsigned int *)(a1 + 24);
  v17 = 56LL;
  v18 = a1;
  if ( v4 > (unsigned __int64)(unsigned int)KdTransportMaxPacketSize - 56 )
  {
    LODWORD(v4) = KdTransportMaxPacketSize - 56;
  }
  v8 = (unsigned __int16)a2[1];
  v9 = 6;
  v10 = *(_DWORD *)(a1 + 28);
  if ( (unsigned int)v4 > v8 )
  {
    LODWORD(v4) = v8;
  }
  LODWORD(v19) = v4;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v9 = 38;
      }
    }
    else
    {
      v9 = 22;
    }
  }
  else
  {
    v9 = 14;
  }
  v13 = (__int64 *)(a2 + 4);
  if ( *(_DWORD *)a1 == 12642 )
  {
    if ( (unsigned int)v4 > 4096 - (*(_DWORD *)(a1 + 16) & 0xFFFu) )
    {
      LODWORD(v4) = 4096 - (*(_DWORD *)(a1 + 16) & 0xFFF);
    }
    v14 = MmDbgCopyMemory(*(_QWORD *)(a1 + 16), *v13, v4, 0, v9);
    *(_DWORD *)(a1 + 8) = v14;
    if ( v14 < 0 )
    {
      LODWORD(v4) = 0;
    }
  }
  else
  {
    v15 = KdpCopyMemoryChunks(*(_QWORD *)(a1 + 16), *v13, v4, 0, v9, &v19, v17, v18);
    LODWORD(v4) = v19;
    *(_DWORD *)(a1 + 8) = v15;
  }
  *(_DWORD *)(a1 + 28) = v4;
  if ( *(_DWORD *)a1 == 12642 && (unsigned int)v4 >= 4 && RunLengthEncode((int *)*v13, v4) )
  {
    *(_DWORD *)(a1 + 28) = ((unsigned int)v4 >> 2) | 0x40000000;
    LOWORD(v4) = 4;
  }
  *a2 = v4;
  return KdSendPacket(2LL, (__int64)&v17, (__int64)a2, a4);
}
