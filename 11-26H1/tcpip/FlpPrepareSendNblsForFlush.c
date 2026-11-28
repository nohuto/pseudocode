/*
 * XREFs of FlpPrepareSendNblsForFlush @ 0x1401B1B2C
 * Callers:
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 * Callees:
 *     FlpChecksumCsoNbl @ 0x1401B0E38 (FlpChecksumCsoNbl.c)
 *     FlpInterfaceSupportsCso @ 0x1401B1924 (FlpInterfaceSupportsCso.c)
 *     FlpReplaceNblInPacketChain @ 0x1401B1F48 (FlpReplaceNblInPacketChain.c)
 *     FlpSegmentGsoNbl @ 0x1401B1FC4 (FlpSegmentGsoNbl.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401B2330 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpPrepareSendNblsForFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r12
  int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // eax
  int v13; // ecx
  bool v14; // zf
  int v15; // edx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // r9
  unsigned __int16 v25; // [rsp+70h] [rbp-10h] BYREF
  __int64 i; // [rsp+78h] [rbp-8h]

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 8);
  *a5 = 0;
  if ( !v7 )
    return 0;
  v8 = *(_QWORD *)(a4 + 72);
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 32) + 92LL);
  v11 = *(_QWORD *)(v8 + 1200);
  for ( i = v11; ; v11 = i )
  {
    if ( *(_QWORD *)(v7 + 120) != v11 )
      *(_QWORD *)(v7 + 120) = v11;
    v12 = *(_DWORD *)(v7 + 160);
    if ( v12 )
    {
      v13 = 2;
      if ( *(_BYTE *)(v8 + 1160) != 14 )
        v13 = 16;
      if ( (_WORD)v10 == 2 )
      {
        if ( (v12 & 0x40000000) != 0 )
          v14 = (v13 & *(_DWORD *)(v8 + 1320)) == 0;
        else
          v14 = (v13 & *(_DWORD *)(v8 + 1276)) == 0;
      }
      else
      {
        if ( v10 != 23 || (v12 & 0x40000000) == 0 )
        {
LABEL_16:
          a5 = 0LL;
          v16 = FlpSegmentGsoNbl(v7, (v12 >> 20) & 0x3FF, (__int64)&a5);
          if ( v16 < 0 )
          {
            v23 = 18;
            goto LABEL_44;
          }
          FlpReplaceNblInPacketChain(a3, v9, v7, a5);
          LOBYTE(v17) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          v18 = NetioDereferenceNetBufferList(v7, v17);
          v7 = (__int64)a5;
          if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
          {
            LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*((_QWORD *)TcpipGlobalCounters + 40 * v18 + 36);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 36);
          }
          goto LABEL_38;
        }
        v14 = (v13 & *(_DWORD *)(v8 + 1332)) == 0;
      }
      if ( !v14 )
        goto LABEL_38;
      goto LABEL_16;
    }
    v19 = *(_DWORD *)(v7 + 320);
    if ( v19 )
    {
      if ( *(_BYTE *)(v8 + 1241) < 6u
        || ((_WORD)v10 != 2 || !*(_DWORD *)(v8 + 1428)) && (v10 != 23 || !*(_DWORD *)(v8 + 1440)) )
      {
        a5 = 0LL;
        v16 = FlpSegmentGsoNbl(v7, (v19 >> 20) & 0x3FF, (__int64)&a5);
        if ( v16 < 0 )
        {
          v23 = 19;
          goto LABEL_44;
        }
        FlpReplaceNblInPacketChain(a3, v9, v7, a5);
        LOBYTE(v20) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v21 = NetioDereferenceNetBufferList(v7, v20);
        v7 = (__int64)a5;
        if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
        {
          LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*((_QWORD *)TcpipGlobalCounters + 40 * v21 + 38);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 38);
        }
      }
      goto LABEL_38;
    }
    if ( !*(_QWORD *)(v7 + 144) )
      goto LABEL_38;
    LOBYTE(a5) = 0;
    v25 = 0;
    v16 = FlpInterfaceSupportsCso(v8, v10, (int *)(v7 + 144), v7, &v25, &a5);
    if ( v16 < 0 )
      break;
    if ( !(_BYTE)a5 )
    {
      v22 = FlpChecksumCsoNbl(v7, v10, *(_BYTE *)(v8 + 1160), v25);
      v16 = v22;
      if ( (int)v22 < 0 )
      {
        v23 = 20;
        goto LABEL_44;
      }
      if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
      {
        LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v22 + 39);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 39);
      }
    }
LABEL_38:
    ++*v5;
    v9 = v7;
    v7 = *(_QWORD *)v7;
    if ( !v7 )
      return 0;
  }
  v23 = 21;
LABEL_44:
  if ( (byte_140236830 & 0x10) != 0 )
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      a1 != 0 ? a1 + 20 : 0,
      v15,
      *(_QWORD *)(a2 + 8),
      3,
      v10,
      0,
      (a1 + 20) & -(__int64)(a1 != 0),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 96LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 100LL),
      0,
      v23,
      v16,
      *(_DWORD *)(a4 + 96));
  *v5 = 0;
  return (unsigned int)v16;
}
