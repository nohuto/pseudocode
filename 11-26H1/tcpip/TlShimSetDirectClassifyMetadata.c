/*
 * XREFs of TlShimSetDirectClassifyMetadata @ 0x1400FD99C
 * Callers:
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 * Callees:
 *     TlShimGetRemoteScopeIdForSend @ 0x140035650 (TlShimGetRemoteScopeIdForSend.c)
 *     FwppGetPacketInfo @ 0x14007B0C0 (FwppGetPacketInfo.c)
 */

__int64 __fastcall TlShimSetDirectClassifyMetadata(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  __int64 v11; // r14
  int RemoteScopeIdForSend; // ebx
  _OWORD *PacketInfo; // rax
  bool v14; // zf
  int v15; // r9d
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v9 = a9;
  v23 = 0LL;
  *a9 = 0LL;
  if ( a3 == 14 || a3 == 12 )
  {
    v18 = a6;
    *(_DWORD *)v9 = 4;
    v19 = *(_DWORD *)(a4 + 48) - v18;
    *((_DWORD *)v9 + 11) = v18;
    v14 = a7 == 0;
    *((_DWORD *)v9 + 10) = v19;
    *(_DWORD *)v9 = 3204;
    *((_DWORD *)v9 + 20) = ***(_DWORD ***)(*(_QWORD *)(a4 + 32) + 8LL);
    if ( !v14 )
      *(_DWORD *)v9 = 4197508;
    *((_DWORD *)v9 + 70) = *(_DWORD *)(a4 + 20);
    v9[50] = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  }
  else
  {
    v11 = a5;
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a2, a5);
    PacketInfo = FwppGetPacketInfo(*(_QWORD *)(v11 + 48));
    v14 = a8 == 0;
    v15 = *(_DWORD *)v9;
    *((_DWORD *)v9 + 11) = a6;
    if ( !v14 )
      *((_DWORD *)v9 + 1) |= 8u;
    v16 = 3200;
    *(_DWORD *)v9 = v15 | 0xC80;
    *((_DWORD *)v9 + 20) = ***(_DWORD ***)(*(_QWORD *)v11 + 8LL);
    if ( RemoteScopeIdForSend )
    {
      *((_DWORD *)v9 + 30) = RemoteScopeIdForSend;
      v16 = 134272;
      v17 = 199808;
      *(_DWORD *)v9 = v15 | 0x20C80;
    }
    else
    {
      v17 = 68736;
    }
    if ( *(_QWORD *)(v11 + 72) )
    {
      *(_DWORD *)v9 = v15 | v17;
      v9[16] = *(_QWORD *)(v11 + 72);
      *((_DWORD *)v9 + 34) = *(_DWORD *)(v11 + 80);
    }
    else
    {
      v17 = v16;
    }
    if ( *(_QWORD *)(v11 + 88) )
    {
      *(_DWORD *)v9 = v15 | v17 | 0x800000;
      v9[18] = *(_QWORD *)(v11 + 88);
      *((_DWORD *)v9 + 38) = *(_DWORD *)(v11 + 96);
    }
    if ( !PacketInfo || PacketInfo == MmBadPointer )
      *((_OWORD *)v9 + 23) = 0LL;
    else
      *((_OWORD *)v9 + 23) = PacketInfo[22];
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (v20 = a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
      v20 = *(_QWORD *)(a1 + 496);
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      v21 = a1;
    else
      v21 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v20, v21, &v23) )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
  result = v23;
  if ( v23 )
  {
    *(_DWORD *)v9 |= 2u;
    v9[4] = result;
  }
  return result;
}
