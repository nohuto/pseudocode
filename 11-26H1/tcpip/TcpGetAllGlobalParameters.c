/*
 * XREFs of TcpGetAllGlobalParameters @ 0x140138810
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  unsigned __int16 v4; // dx
  __int64 v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rcx
  ULONG MaximumProcessorCount; // esi
  unsigned int v11; // ebx
  _DWORD *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v4 = **(_WORD **)(a1 + 16);
  if ( v4 != 2 && v4 != 23 )
    return 3221225485LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v4);
  v6 = (_QWORD *)v5;
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v7 = *(_QWORD *)(a1 + 40);
    v8 = byte_14022CE68 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v7 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v7 + 5) = v8;
  }
  if ( *(_DWORD *)(a1 + 80) >= 0x14u )
  {
    v9 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 20;
    *(_OWORD *)v9 = *(_OWORD *)(v5 + 136);
    *(_DWORD *)(v9 + 16) = *(_DWORD *)(v5 + 152);
  }
  if ( *(_DWORD *)(a1 + 64) < 0x68u )
    goto LABEL_21;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( !KeGetCurrentIrql() )
  {
    *(_DWORD *)(a1 + 64) = 104;
    v12 = *(_DWORD **)(a1 + 56);
    memset(v12, 0, 0x68uLL);
    v12[13] = TcpListenerCount;
    if ( MaximumProcessorCount )
    {
      v13 = 0LL;
      do
      {
        v14 = 192 * v13++;
        *v12 += *(_DWORD *)(v14 + v6[16]);
        v12[1] += *(_DWORD *)(v14 + v6[16] + 4);
        v12[2] += *(_DWORD *)(v14 + v6[16] + 8);
        v12[3] += *(_DWORD *)(v14 + v6[16] + 12);
        v12[4] += *(_DWORD *)(v14 + v6[16] + 16);
        *((_QWORD *)v12 + 3) += *(_QWORD *)(v14 + v6[16] + 40);
        v12[5] += *(_DWORD *)(v14 + v6[16] + 20);
        *((_QWORD *)v12 + 4) += *(_QWORD *)(v14 + v6[16] + 56);
        v12[11] += *(_DWORD *)(v14 + v6[16] + 68);
        v12[10] += *(_DWORD *)(v14 + v6[16] + 64);
        v12[12] += *(_DWORD *)(v14 + v6[16] + 72);
        v12[13] += *(_DWORD *)(v14 + v6[16] + 76);
        v12[20] += *(_DWORD *)(v14 + v6[16] + 104);
        v12[21] += *(_DWORD *)(v14 + v6[16] + 108);
        v12[22] += *(_DWORD *)(v14 + v6[16] + 112);
        v12[23] += *(_DWORD *)(v14 + v6[16] + 116);
        v12[24] += *(_DWORD *)(v14 + v6[16] + 120);
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
LABEL_21:
    v11 = 0;
    goto LABEL_22;
  }
  v11 = -1073741811;
LABEL_22:
  InetDereferenceAf(v6);
  return v11;
}
