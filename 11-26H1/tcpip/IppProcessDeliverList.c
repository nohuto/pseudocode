/*
 * XREFs of IppProcessDeliverList @ 0x1400672D0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppPopGenericList @ 0x14001E080 (IppPopGenericList.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppFillChecksumAtOffset @ 0x14006EF20 (IppFillChecksumAtOffset.c)
 *     IppChecksumDatagram @ 0x14006F0A0 (IppChecksumDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r14
  signed __int32 v9; // eax
  _QWORD *v10; // rcx
  void (__fastcall *v11)(_QWORD *); // rax
  unsigned __int64 *v12; // rbx
  void (__fastcall *v13)(__int128 *); // rax
  __int64 v14; // r12
  __int64 v15; // r9
  _QWORD *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r10
  char v21; // r9
  unsigned int v22; // r8d
  unsigned int v23; // eax
  int v24; // r8d
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r15
  int v29; // r12d
  int v30; // edi
  __int64 v31; // r10
  char v32; // r9
  __int64 v33; // r10
  unsigned int v34; // r8d
  unsigned int v35; // eax
  int v36; // r8d
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // r15
  int v41; // r12d
  _QWORD *v42; // rcx
  int v43; // edx
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v48; // r15
  unsigned __int32 v49; // eax
  int v50; // edi
  __int64 v51; // rax
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // rax
  unsigned __int16 v55; // di
  unsigned __int16 v56; // ax
  __int64 v57; // r9
  unsigned __int16 v58; // di
  unsigned __int16 v59; // ax
  __int64 v60; // r9
  _QWORD *i; // rdi
  int v62; // r10d
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int16 v65; // bx
  unsigned __int16 v66; // ax
  __int64 v67; // r9
  unsigned __int64 v68; // rdx
  void (__fastcall *v69)(__int128 *); // rax
  int v70; // [rsp+48h] [rbp-51h]
  __int128 v71; // [rsp+70h] [rbp-29h] BYREF
  __int128 v72; // [rsp+80h] [rbp-19h] BYREF
  __int128 v73; // [rsp+90h] [rbp-9h] BYREF
  _QWORD *v74; // [rsp+A0h] [rbp+7h]
  char v76; // [rsp+F8h] [rbp+5Fh]

  v76 = a2;
  v8 = a1 + 72 * (a2 + 7LL);
  if ( !*(_BYTE *)(v8 + 48) )
  {
    if ( *(_QWORD *)(v8 + 8) )
    {
LABEL_5:
      v10 = *(_QWORD **)a3;
      v74 = 0LL;
      v11 = *(void (__fastcall **)(_QWORD *))(v8 + 8);
      v73 = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      if ( v11 )
      {
        v11(v10);
      }
      else
      {
        v12 = *(unsigned __int64 **)(v8 + 56);
        if ( (*(_BYTE *)(v12[5] + 14) & 8) != 0 )
        {
          *((_QWORD *)&v72 + 1) = &v72;
          *((_QWORD *)&v71 + 1) = &v71;
          for ( i = IppPopGenericList(a3); i; i = IppPopGenericList(a3) )
          {
            if ( (i[23] & 0x10) != 0 )
              v62 = 0;
            else
              v62 = *(_DWORD *)(i[28] + 24LL);
            v63 = IppInspectLocalDatagramsIn(
                    *(_DWORD *)(*v12 + 24),
                    i[4],
                    i[3],
                    *(_QWORD *)(i[28] + 8LL),
                    v62,
                    i[2] & 1,
                    *(unsigned __int16 *)(v12[5] + 4),
                    0LL,
                    *((_DWORD *)i + 12),
                    v70,
                    *(_QWORD *)(v8 + 64),
                    (__int64)i,
                    i[1]);
            if ( v63 < 1 )
            {
              **((_QWORD **)&v71 + 1) = i;
              *((_QWORD *)&v71 + 1) = i;
            }
            else
            {
              if ( v63 == 1 )
              {
                v68 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
                ++*(_DWORD *)(*(_QWORD *)(*v12 + 20264) + v68 + 212);
                *(_DWORD *)(i[1] + 140LL) = -1071513340;
              }
              else if ( v63 == 2 )
              {
                *(_DWORD *)(i[1] + 140LL) = -1073741790;
              }
              **((_QWORD **)&v72 + 1) = i;
              *((_QWORD *)&v72 + 1) = i;
            }
          }
          v64 = v71;
          if ( (_QWORD)v71 )
          {
            v73 = v12[4];
            v74 = (_QWORD *)v71;
            v69 = *(void (__fastcall **)(__int128 *))(v12[5] + 16);
            if ( v69 )
            {
              v69(&v73);
              v64 = v71;
            }
          }
          if ( (_QWORD)v72 )
          {
            **(_QWORD **)(a3 + 8) = v72;
            v64 = v71;
            *(_QWORD *)(a3 + 8) = *((_QWORD *)&v72 + 1);
          }
          if ( v64 )
          {
            **(_QWORD **)(a3 + 8) = v64;
            *(_QWORD *)(a3 + 8) = *((_QWORD *)&v71 + 1);
          }
          IppDereferenceNlClient(v12);
        }
        else
        {
          v73 = v12[4];
          v74 = v10;
          v13 = *(void (__fastcall **)(__int128 *))(v12[5] + 16);
          if ( v13 )
            v13(&v73);
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(*v12 + 72LL * *(unsigned __int16 *)(v12[5] + 4) + 556),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem((PIO_WORKITEM)v12[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v12);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v12);
          }
        }
      }
      goto LABEL_12;
    }
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + 52);
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 52), v9 + 2, v9) )
        goto LABEL_5;
    }
  }
  v8 = 0LL;
  if ( (byte_140236823 & 1) != 0 )
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
      a2);
  v42 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    do
    {
      *(_DWORD *)(v42[1] + 140LL) = -1073741250;
      v42 = (_QWORD *)*v42;
    }
    while ( v42 );
  }
LABEL_12:
  v14 = a6;
LABEL_13:
  v15 = 6LL;
  while ( 1 )
  {
    v16 = *(_QWORD **)a3;
    if ( !*(_QWORD *)a3 )
      break;
    v17 = 0LL;
    *(_QWORD *)a3 = *v16;
    *v16 = 0LL;
    if ( *(_QWORD **)(a3 + 8) == v16 )
      *(_QWORD *)(a3 + 8) = a3;
    v18 = v16[1];
    if ( v18 )
    {
      v30 = *(_DWORD *)(v18 + 140);
      if ( !a4 )
      {
        if ( (v16[23] & 4) == 0 )
        {
          if ( v30 < 0 )
          {
            if ( v30 == -1071513340 )
            {
              *((_DWORD *)v16 + 76) = 9;
              v43 = 9;
            }
            else
            {
LABEL_104:
              v43 = *((_DWORD *)v16 + 76);
            }
            v44 = *((_DWORD *)v16 + 11);
            if ( v44 == 6 )
            {
              v45 = 5;
              goto LABEL_64;
            }
            v52 = v44 - 1;
            if ( !v52 )
              goto LABEL_124;
            v53 = v52 - 16;
            if ( !v53 )
            {
              v45 = 6;
              goto LABEL_64;
            }
            if ( v53 != 41 )
              v45 = 0;
            else
LABEL_124:
              v45 = 8;
LABEL_64:
            if ( (unsigned int)IppDiscardReceivedPackets(a1, v43, (_DWORD)v16, 0, 0LL, v45, -536854220) )
            {
              if ( *((_DWORD *)v16 + 76) == 256 )
                *(_DWORD *)(v16[1] + 140LL) = 0;
              **(_QWORD **)(v14 + 8) = v16;
              *(_QWORD *)(v14 + 8) = v16;
            }
            else
            {
              **(_QWORD **)(a5 + 8) = v16;
              *(_QWORD *)(a5 + 8) = v16;
            }
            goto LABEL_13;
          }
          if ( *((_DWORD *)v16 + 76) == 11 )
            goto LABEL_104;
        }
        goto LABEL_47;
      }
      if ( v30 != -1071513340 && v30 != -1073741790 && v30 != -1073741250 && v30 != -1073741249 && v30 != 1073741862 )
      {
        v31 = v16[37];
        if ( v31 )
        {
          v32 = *((_BYTE *)v16 + 17);
          v33 = *(_QWORD *)(v31 + 8);
          v34 = *(_DWORD *)(v33 + 136) | 0x2000000;
          if ( (v32 & 1) == 0 )
            v34 = *(_DWORD *)(v33 + 136) & 0xFDFFFFFF;
          v35 = v34;
          v36 = v34 | 0x100000;
          v37 = v35 & 0xFFEFFFFF;
          if ( (v32 & 2) == 0 )
            v36 = v37;
          *(_DWORD *)(v33 + 136) = v36;
          if ( (v32 & 4) != 0 )
          {
            v54 = WfpNblInfoGet(v33);
            if ( v54 )
              *(_DWORD *)(v54 + 4) |= 1u;
          }
          else
          {
            v38 = WfpNblInfoGet(v33);
            if ( v38 )
              *(_DWORD *)(v38 + 4) &= ~1u;
          }
          v40 = v16[37];
          v41 = *(_DWORD *)(v40 + 44);
          if ( (v41 == 17 || v41 == 6) && (*(_BYTE *)(v40 + 186) & 8) != 0 )
          {
            v58 = 16;
            if ( v41 != 6 )
              v58 = 6;
            IppFillChecksumAtOffset(0LL, v58, *(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL), v39);
            v59 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(v40 + 224) + 16LL),
                    (int)v40 + 232,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v41,
                    0);
            IppFillChecksumAtOffset(v59, v58, *(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL), v60);
            *(_BYTE *)(v40 + 186) &= ~8u;
          }
          v15 = 6LL;
          **(_QWORD **)(a4 + 8) = v16[37];
          *(_QWORD *)(a4 + 8) = v16[37];
          v18 = v16[1];
        }
LABEL_47:
        *(_DWORD *)(v18 + 140) = 0;
        goto LABEL_29;
      }
      if ( v8 && (byte_140236823 & 8) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_PROTOCOL_HANDLER_ERROR,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
          v76,
          v30);
        v17 = 0LL;
      }
      v46 = v16[37];
      if ( v46 )
      {
        **(_QWORD **)(v14 + 8) = v46;
        *(_QWORD *)(v14 + 8) = v16[37];
        v16[37] = 0LL;
      }
      LOBYTE(v17) = 1;
      ClonePacketForRaw = IppCreateClonePacketForRaw(v16, a1, v17, v15);
      v48 = ClonePacketForRaw;
      v15 = 6LL;
      if ( ClonePacketForRaw )
      {
        switch ( v30 )
        {
          case -1073741249:
            *(_DWORD *)(ClonePacketForRaw + 304) = 4;
            break;
          case -1071513340:
            *(_DWORD *)(ClonePacketForRaw + 304) = 9;
            break;
          case 1073741862:
            *(_DWORD *)(ClonePacketForRaw + 304) = 256;
            break;
          case -1073741250:
            *(_DWORD *)(ClonePacketForRaw + 304) = 3;
            if ( *(__int64 **)(*(_QWORD *)(ClonePacketForRaw + 200) + 40LL) == &Ipv6Global )
            {
              v49 = _byteswap_ulong(*(unsigned __int16 *)(ClonePacketForRaw + 290));
              goto LABEL_75;
            }
            break;
          default:
            *(_DWORD *)(ClonePacketForRaw + 304) = 11;
            break;
        }
        v49 = 0;
LABEL_75:
        *(_DWORD *)(v48 + 308) = v49;
        *(_DWORD *)(*(_QWORD *)(v48 + 8) + 140LL) = -1073741250;
        if ( *(_DWORD *)(v48 + 320) == *(_DWORD *)(v48 + 48) )
        {
          v50 = *(_DWORD *)(v48 + 44);
          if ( (v50 == 17 || v50 == 6) && (*(_BYTE *)(v48 + 186) & 8) != 0 )
          {
            v65 = 16;
            if ( v50 != 6 )
              v65 = 6;
            IppFillChecksumAtOffset(0LL, v65, *(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL), 6LL);
            v66 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(v48 + 224) + 16LL),
                    (int)v48 + 232,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v50,
                    0);
            IppFillChecksumAtOffset(v66, v65, *(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL), v67);
            *(_BYTE *)(v48 + 186) &= ~8u;
          }
        }
        **(_QWORD **)(a4 + 8) = v48;
        *(_QWORD *)(a4 + 8) = v48;
        goto LABEL_13;
      }
    }
    else
    {
      v19 = v16[37];
      if ( v19 )
      {
        v20 = *(_QWORD *)(v19 + 8);
        v21 = *((_BYTE *)v16 + 17);
        v22 = *(_DWORD *)(v20 + 136) | 0x2000000;
        if ( (v21 & 1) == 0 )
          v22 = *(_DWORD *)(v20 + 136) & 0xFDFFFFFF;
        v23 = v22;
        v24 = v22 | 0x100000;
        v25 = v23 & 0xFFEFFFFF;
        if ( (v21 & 2) == 0 )
          v24 = v25;
        *(_DWORD *)(v20 + 136) = v24;
        if ( (v21 & 4) != 0 )
        {
          v51 = WfpNblInfoGet(v20);
          if ( v51 )
            *(_DWORD *)(v51 + 4) |= 1u;
        }
        else
        {
          v26 = WfpNblInfoGet(v20);
          if ( v26 )
            *(_DWORD *)(v26 + 4) &= ~1u;
        }
        v28 = v16[37];
        v29 = *(_DWORD *)(v28 + 44);
        if ( (v29 == 17 || v29 == 6) && (*(_BYTE *)(v28 + 186) & 8) != 0 )
        {
          v55 = 16;
          if ( v29 != 6 )
            v55 = 6;
          IppFillChecksumAtOffset(0LL, v55, *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL), v27);
          v56 = IppChecksumDatagram(
                  *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL),
                  **(_QWORD **)(*(_QWORD *)(v28 + 224) + 16LL),
                  (int)v28 + 232,
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                  v29,
                  0);
          IppFillChecksumAtOffset(v56, v55, *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL), v57);
          *(_BYTE *)(v28 + 186) &= ~8u;
        }
        v15 = 6LL;
        **(_QWORD **)(a4 + 8) = v16[37];
        *(_QWORD *)(a4 + 8) = v16[37];
        v16[37] = 0LL;
      }
LABEL_29:
      v14 = a6;
      **(_QWORD **)(a6 + 8) = v16;
      *(_QWORD *)(a6 + 8) = v16;
    }
  }
}
