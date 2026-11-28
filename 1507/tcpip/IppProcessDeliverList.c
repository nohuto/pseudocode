/*
 * XREFs of IppProcessDeliverList @ 0x1C0011FA0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppDeliverListToProtocol @ 0x1C00123B0 (IppDeliverListToProtocol.c)
 *     IppDiscardReceivedPackets @ 0x1C0068908 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     IppChecksumDatagram @ 0x1C00713C4 (IppChecksumDatagram.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C009E3DC (IppComputeChecksumForLoopbackPacket.c)
 *     IppInspectCloneDatagramsIn @ 0x1C009F814 (IppInspectCloneDatagramsIn.c)
 *     IppFillChecksumAtOffset @ 0x1C00AEA8C (IppFillChecksumAtOffset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r15
  int v21; // eax
  int v22; // esi
  unsigned __int16 v23; // bx
  unsigned __int16 v24; // ax
  __int64 v25; // r9
  _QWORD *v26; // rcx

  result = (__int64)a2 << 6;
  v10 = result + a1 + 496;
  if ( !*(_BYTE *)(v10 + 40) )
  {
    if ( *(_QWORD *)v10 )
    {
LABEL_5:
      result = IppDeliverListToProtocol(v10, a3);
      goto LABEL_6;
    }
    while ( 1 )
    {
      result = *(unsigned int *)(v10 + 44);
      if ( (result & 1) != 0 )
        break;
      if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 44), result + 2, result) )
        goto LABEL_5;
    }
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
      result = WPP_SF_sD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 12,
                 (unsigned int)&WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
                 *(_QWORD *)(a1 + 8),
                 a2);
  }
  v26 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    do
    {
      result = v26[1];
      *(_DWORD *)(result + 140) = -1073741250;
      v26 = (_QWORD *)*v26;
    }
    while ( v26 );
  }
LABEL_6:
  v11 = 0LL;
LABEL_7:
  v12 = 2584;
  while ( 1 )
  {
    v13 = *(_QWORD **)a3;
    if ( !*(_QWORD *)a3 )
      return result;
    result = *v13;
    *(_QWORD *)a3 = *v13;
    *v13 = 0LL;
    if ( *(_QWORD **)(a3 + 8) == v13 )
      *(_QWORD *)(a3 + 8) = a3;
    if ( !v13 )
      return result;
    v14 = v13[1];
    if ( !v14 )
    {
      v15 = v13[36];
      if ( v15 )
      {
        IppInspectCloneDatagramsIn(v13, *(_QWORD *)(v15 + 8), 0LL, 2584LL);
        IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v13[36] + 44LL), v13[36]);
        v11 = 0LL;
        v12 = 2584;
        **(_QWORD **)(a4 + 8) = v13[36];
        *(_QWORD *)(a4 + 8) = v13[36];
        v13[36] = 0LL;
      }
      goto LABEL_15;
    }
    v16 = *(_DWORD *)(v14 + 140);
    if ( !a4 )
    {
      if ( (v13[22] & 4) == 0 && (v16 < 0 || *((_DWORD *)v13 + 74) == 11) )
      {
        v18 = *((_DWORD *)v13 + 74);
        if ( v18 <= 0xB && _bittest(&v12, v18) )
        {
          if ( v16 == -1071513340 )
            *((_DWORD *)v13 + 74) = 9;
          if ( (unsigned int)IppDiscardReceivedPackets(a1, *((unsigned int *)v13 + 74), v13, 0LL) )
          {
            result = *(_QWORD *)(a6 + 8);
            v11 = 0LL;
            *(_QWORD *)result = v13;
            *(_QWORD *)(a6 + 8) = v13;
          }
          else
          {
            result = *(_QWORD *)(a5 + 8);
            v11 = 0LL;
            *(_QWORD *)result = v13;
            *(_QWORD *)(a5 + 8) = v13;
          }
          goto LABEL_7;
        }
        *(_DWORD *)(v14 + 140) = 0;
      }
LABEL_21:
      *(_DWORD *)(v13[1] + 140LL) = 0;
      goto LABEL_15;
    }
    if ( (v16 < -1071513339 || v16 >= 1073741862)
      && (v16 == -1073741790 || v16 > -1073741251 && (v16 == -1071513340 || v16 <= -1073741249 || v16 == 1073741862)) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
          (unsigned int)v16);
        v11 = 0LL;
      }
      v19 = v13[36];
      if ( v19 )
      {
        **(_QWORD **)(a6 + 8) = v19;
        *(_QWORD *)(a6 + 8) = v13[36];
        v13[36] = 0LL;
      }
      LOBYTE(v11) = 1;
      result = IppCreateClonePacketForRaw(v13, a1, v11);
      v20 = result;
      v11 = 0LL;
      v12 = 2584;
      if ( result )
      {
        switch ( v16 )
        {
          case -1071513340:
            v21 = 9;
            break;
          case -1073741249:
            v21 = 4;
            break;
          case 1073741862:
            v21 = 256;
            break;
          case -1073741790:
            v21 = 11;
            break;
          default:
            v21 = 3;
            break;
        }
        *(_DWORD *)(v20 + 296) = v21;
        if ( v21 == 3 && *(int **)(*(_QWORD *)(v20 + 192) + 120LL) == &Ipv6Global )
          *(_DWORD *)(v20 + 300) = _byteswap_ulong(*(unsigned __int16 *)(v20 + 282));
        else
          *(_DWORD *)(v20 + 300) = 0;
        *(_DWORD *)(*(_QWORD *)(v20 + 8) + 140LL) = -1073741250;
        if ( *(_DWORD *)(v20 + 312) == *(_DWORD *)(v20 + 48) )
        {
          v22 = *(_DWORD *)(v20 + 44);
          if ( (v22 == 17 || v22 == 6) && (*(_BYTE *)(v20 + 178) & 8) != 0 )
          {
            v23 = 6;
            if ( v22 == 6 )
              v23 = 16;
            IppFillChecksumAtOffset(0LL, v23, *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL), 2584LL);
            v24 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(v20 + 216) + 16LL),
                    (int)v20 + 224,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v22,
                    0);
            IppFillChecksumAtOffset(v24, v23, *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL), v25);
            *(_BYTE *)(v20 + 178) &= ~8u;
            v11 = 0LL;
          }
        }
        result = *(_QWORD *)(a4 + 8);
        *(_QWORD *)result = v20;
        *(_QWORD *)(a4 + 8) = v20;
        goto LABEL_7;
      }
    }
    else
    {
      v17 = v13[36];
      if ( !v17 )
        goto LABEL_21;
      IppInspectCloneDatagramsIn(v13, *(_QWORD *)(v17 + 8), 0LL, 2584LL);
      IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v13[36] + 44LL), v13[36]);
      v11 = 0LL;
      v12 = 2584;
      **(_QWORD **)(a4 + 8) = v13[36];
      *(_QWORD *)(a4 + 8) = v13[36];
      *(_DWORD *)(v13[1] + 140LL) = 0;
LABEL_15:
      result = *(_QWORD *)(a6 + 8);
      *(_QWORD *)result = v13;
      *(_QWORD *)(a6 + 8) = v13;
    }
  }
}
