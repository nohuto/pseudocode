/*
 * XREFs of FlpPrepareSendNblsForFlush
 * Callers:
 *     FlpFlushPackets
 * Callees:
 *     FlpChecksumCsoNbl
 *     FlpInterfaceSupportsCso
 *     FlpReplaceNblInPacketChain
 *     FlpSegmentGsoNbl
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlpPrepareSendNblsForFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 **v9; // r12
  int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // eax
  unsigned __int8 v13; // r9
  int v14; // ecx
  bool v15; // zf
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int v20; // eax
  unsigned __int8 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // r9
  unsigned __int16 v27; // [rsp+70h] [rbp-10h] BYREF
  __int64 i; // [rsp+78h] [rbp-8h]

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 8);
  *(_DWORD *)a5 = 0;
  if ( !v7 )
  {
    return 0;
  }
  v8 = *(_QWORD *)(a4 + 72);
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 32) + 92LL);
  v11 = *(_QWORD *)(v8 + 1200);
  for ( i = v11; ; v11 = i )
  {
    if ( *(_QWORD *)(v7 + 120) != v11 )
    {
      *(_QWORD *)(v7 + 120) = v11;
    }
    v12 = *(_DWORD *)(v7 + 160);
    if ( v12 )
    {
      v13 = *(_BYTE *)(v8 + 1160);
      v14 = 2;
      if ( v13 != 14 )
      {
        v14 = 16;
      }
      if ( (_WORD)v10 == 2 )
      {
        if ( (v12 & 0x40000000) != 0 )
        {
          v15 = (v14 & *(_DWORD *)(v8 + 1320)) == 0;
        }
        else
        {
          v15 = (v14 & *(_DWORD *)(v8 + 1276)) == 0;
        }
      }
      else
      {
        if ( v10 != 23 || (v12 & 0x40000000) == 0 )
        {
LABEL_16:
          a5 = 0LL;
          v17 = FlpSegmentGsoNbl((_NET_BUFFER_LIST *)v7, v10, 6LL, v13, (v12 >> 20) & 0x3FF, (__int64 *)&a5);
          if ( v17 < 0 )
          {
            v25 = 18;
            goto LABEL_44;
          }
          FlpReplaceNblInPacketChain(a3, v9, (__int64 *)v7, a5);
          LOBYTE(v18) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          v19 = NetioDereferenceNetBufferList(v7, v18);
          v7 = (__int64)a5;
          if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
          {
            LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*((_QWORD *)TcpipGlobalCounters + 40 * v19 + 36);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 36);
          }
          goto LABEL_38;
        }
        v15 = (v14 & *(_DWORD *)(v8 + 1332)) == 0;
      }
      if ( !v15 )
      {
        goto LABEL_38;
      }
      goto LABEL_16;
    }
    v20 = *(_DWORD *)(v7 + 320);
    if ( v20 )
    {
      if ( *(_BYTE *)(v8 + 1241) < 6u
        || ((_WORD)v10 != 2 || !*(_DWORD *)(v8 + 1428)) && (v10 != 23 || !*(_DWORD *)(v8 + 1440)) )
      {
        v21 = *(_BYTE *)(v8 + 1160);
        a5 = 0LL;
        v17 = FlpSegmentGsoNbl((_NET_BUFFER_LIST *)v7, v10, 17LL, v21, (v20 >> 20) & 0x3FF, (__int64 *)&a5);
        if ( v17 < 0 )
        {
          v25 = 19;
          goto LABEL_44;
        }
        FlpReplaceNblInPacketChain(a3, v9, (__int64 *)v7, a5);
        LOBYTE(v22) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v23 = NetioDereferenceNetBufferList(v7, v22);
        v7 = (__int64)a5;
        if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
        {
          LODWORD(v23) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*((_QWORD *)TcpipGlobalCounters + 40 * v23 + 38);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 38);
        }
      }
      goto LABEL_38;
    }
    if ( !*(_QWORD *)(v7 + 144) )
    {
      goto LABEL_38;
    }
    LOBYTE(a5) = 0;
    v27 = 0;
    v17 = FlpInterfaceSupportsCso(v8, v10, (int *)(v7 + 144), v7, &v27, &a5);
    if ( v17 < 0 )
    {
      break;
    }
    if ( !(_BYTE)a5 )
    {
      v24 = FlpChecksumCsoNbl(v7, v10, *(_BYTE *)(v8 + 1160), v27);
      v17 = v24;
      if ( (int)v24 < 0 )
      {
        v25 = 20;
        goto LABEL_44;
      }
      if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
      {
        LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v24 + 39);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 39);
      }
    }
LABEL_38:
    ++*(_DWORD *)v5;
    v9 = (__int64 **)v7;
    v7 = *(_QWORD *)v7;
    if ( !v7 )
    {
      return 0;
    }
  }
  v25 = 21;
LABEL_44:
  if ( (unk_140236830 & 0x10) != 0 )
  {
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      (a1 + 20) & -(__int64)(a1 != 0),
      v16,
      *(_QWORD *)(a2 + 8),
      3,
      v10,
      0,
      (const wchar_t *)((a1 + 20) & -(__int64)(a1 != 0)),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 96LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 100LL),
      0,
      v25,
      v17,
      *(_DWORD *)(a4 + 96));
  }
  *(_DWORD *)v5 = 0;
  return (unsigned int)v17;
}
