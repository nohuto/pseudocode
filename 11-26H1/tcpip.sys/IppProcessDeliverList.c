/*
 * XREFs of IppProcessDeliverList
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     _guard_dispatch_icall
 *     IppChecksumDatagram
 *     IppCreateClonePacketForRaw
 *     IppDereferenceNlClient
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppDiscardReceivedPackets
 *     IppFillChecksumAtOffset
 *     IppInspectLocalDatagramsIn
 *     IppPopGenericList
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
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
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r10
  char v19; // r9
  unsigned int v20; // r8d
  unsigned int v21; // eax
  int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r15
  int v26; // r12d
  int v27; // edi
  __int64 v28; // r10
  char v29; // r9
  __int64 v30; // r10
  unsigned int v31; // r8d
  unsigned int v32; // eax
  int v33; // r8d
  unsigned int v34; // eax
  __int64 v35; // rax
  __int64 v36; // r15
  int v37; // r12d
  _QWORD *v38; // rcx
  int v39; // edx
  int v40; // ecx
  unsigned int v41; // eax
  __int64 v42; // rcx
  _QWORD *ClonePacketForRaw; // rax
  _QWORD *v44; // r15
  unsigned __int32 v45; // eax
  int v46; // edi
  __int64 v47; // rax
  int v48; // ecx
  int v49; // ecx
  __int64 v50; // rax
  unsigned __int16 v51; // di
  __int16 v52; // ax
  unsigned __int16 v53; // di
  __int16 v54; // ax
  _QWORD *i; // rdi
  int v56; // r10d
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int16 v59; // bx
  __int16 v60; // ax
  unsigned __int64 v61; // rdx
  void (__fastcall *v62)(__int128 *); // rax
  __int64 v63; // [rsp+20h] [rbp-79h]
  int v64; // [rsp+48h] [rbp-51h]
  __int128 v65; // [rsp+70h] [rbp-29h] BYREF
  __int128 v66; // [rsp+80h] [rbp-19h] BYREF
  __int128 v67; // [rsp+90h] [rbp-9h] BYREF
  _QWORD *v68; // [rsp+A0h] [rbp+7h]
  char v70; // [rsp+F8h] [rbp+5Fh]

  v70 = a2;
  v8 = a1 + 72 * (a2 + 7LL);
  if ( *(_BYTE *)(v8 + 48) )
  {
LABEL_50:
    v8 = 0LL;
    if ( (unk_140236823 & 1) != 0 )
    {
      LODWORD(v63) = a2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
        &MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
        v63);
    }
    v38 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        *(_DWORD *)(v38[1] + 140LL) = -1073741250;
        v38 = (_QWORD *)*v38;
      }
      while ( v38 );
    }
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(v8 + 8) )
  {
    do
    {
      v9 = *(_DWORD *)(v8 + 52);
      if ( (v9 & 1) != 0 )
      {
        goto LABEL_50;
      }
    }
    while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 52), v9 + 2, v9) );
  }
  v10 = *(_QWORD **)a3;
  v68 = 0LL;
  v11 = *(void (__fastcall **)(_QWORD *))(v8 + 8);
  v67 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  if ( v11 )
  {
    v11(v10);
  }
  else
  {
    v12 = *(unsigned __int64 **)(v8 + 56);
    if ( (*(_BYTE *)(v12[5] + 14) & 8) != 0 )
    {
      *((_QWORD *)&v66 + 1) = &v66;
      *((_QWORD *)&v65 + 1) = &v65;
      for ( i = IppPopGenericList(a3); i; i = IppPopGenericList(a3) )
      {
        if ( (i[23] & 0x10) != 0 )
        {
          v56 = 0;
        }
        else
        {
          v56 = *(_DWORD *)(i[28] + 24LL);
        }
        v57 = IppInspectLocalDatagramsIn(
                *(_DWORD *)(*v12 + 24),
                i[4],
                (unsigned int *)i[3],
                *(_QWORD *)(i[28] + 8LL),
                v56,
                i[2] & 1,
                *(unsigned __int16 *)(v12[5] + 4),
                0LL,
                *((_DWORD *)i + 12),
                v64,
                *(KSPIN_LOCK **)(v8 + 64),
                (__int64)i,
                (NET_BUFFER_LIST *)i[1]);
        if ( v57 < 1 )
        {
          **((_QWORD **)&v65 + 1) = i;
          *((_QWORD *)&v65 + 1) = i;
        }
        else
        {
          if ( v57 == 1 )
          {
            v61 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
            ++*(_DWORD *)(*(_QWORD *)(*v12 + 20264) + v61 + 212);
            *(_DWORD *)(i[1] + 140LL) = -1071513340;
          }
          else if ( v57 == 2 )
          {
            *(_DWORD *)(i[1] + 140LL) = -1073741790;
          }
          **((_QWORD **)&v66 + 1) = i;
          *((_QWORD *)&v66 + 1) = i;
        }
      }
      v58 = v65;
      if ( (_QWORD)v65 )
      {
        v67 = v12[4];
        v68 = (_QWORD *)v65;
        v62 = *(void (__fastcall **)(__int128 *))(v12[5] + 16);
        if ( v62 )
        {
          v62(&v67);
          v58 = v65;
        }
      }
      if ( (_QWORD)v66 )
      {
        **(_QWORD **)(a3 + 8) = v66;
        v58 = v65;
        *(_QWORD *)(a3 + 8) = *((_QWORD *)&v66 + 1);
      }
      if ( v58 )
      {
        **(_QWORD **)(a3 + 8) = v58;
        *(_QWORD *)(a3 + 8) = *((_QWORD *)&v65 + 1);
      }
      IppDereferenceNlClient((PIO_WORKITEM *)v12);
    }
    else
    {
      v67 = v12[4];
      v68 = v10;
      v13 = *(void (__fastcall **)(__int128 *))(v12[5] + 16);
      if ( v13 )
      {
        v13(&v67);
      }
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*v12 + 72LL * *(unsigned __int16 *)(v12[5] + 4) + 556),
             0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
        {
          IoQueueWorkItem(
            (PIO_WORKITEM)v12[8],
            (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
            DelayedWorkQueue,
            v12);
        }
        else
        {
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v12);
        }
      }
    }
  }
LABEL_12:
  v14 = a6;
  while ( 1 )
  {
    v15 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      break;
    }
    *(_QWORD *)a3 = *(_QWORD *)v15;
    *(_QWORD *)v15 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v15 )
    {
      *(_QWORD *)(a3 + 8) = a3;
    }
    v16 = *(_QWORD *)(v15 + 8);
    if ( v16 )
    {
      v27 = *(_DWORD *)(v16 + 140);
      if ( a4 )
      {
        if ( v27 != -1071513340 && v27 != -1073741790 && v27 != -1073741250 && v27 != -1073741249 && v27 != 1073741862 )
        {
          v28 = *(_QWORD *)(v15 + 296);
          if ( v28 )
          {
            v29 = *(_BYTE *)(v15 + 17);
            v30 = *(_QWORD *)(v28 + 8);
            v31 = *(_DWORD *)(v30 + 136) | 0x2000000;
            if ( (v29 & 1) == 0 )
            {
              v31 = *(_DWORD *)(v30 + 136) & 0xFDFFFFFF;
            }
            v32 = v31;
            v33 = v31 | 0x100000;
            v34 = v32 & 0xFFEFFFFF;
            if ( (v29 & 2) == 0 )
            {
              v33 = v34;
            }
            *(_DWORD *)(v30 + 136) = v33;
            if ( (v29 & 4) != 0 )
            {
              v50 = WfpNblInfoGet(v30);
              if ( v50 )
              {
                *(_DWORD *)(v50 + 4) |= 1u;
              }
            }
            else
            {
              v35 = WfpNblInfoGet(v30);
              if ( v35 )
              {
                *(_DWORD *)(v35 + 4) &= ~1u;
              }
            }
            v36 = *(_QWORD *)(v15 + 296);
            v37 = *(_DWORD *)(v36 + 44);
            if ( (v37 == 17 || v37 == 6) && (*(_BYTE *)(v36 + 186) & 8) != 0 )
            {
              v53 = 16;
              if ( v37 != 6 )
              {
                v53 = 6;
              }
              IppFillChecksumAtOffset(0, v53, *(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL));
              v54 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v36 + 224) + 16LL),
                      v36 + 232,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v37,
                      0);
              IppFillChecksumAtOffset(v54, v53, *(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL));
              *(_BYTE *)(v36 + 186) &= ~8u;
            }
            **(_QWORD **)(a4 + 8) = *(_QWORD *)(v15 + 296);
            *(_QWORD *)(a4 + 8) = *(_QWORD *)(v15 + 296);
            v16 = *(_QWORD *)(v15 + 8);
          }
LABEL_46:
          *(_DWORD *)(v16 + 140) = 0;
          goto LABEL_28;
        }
        if ( v8 && (unk_140236823 & 8) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_PROTOCOL_HANDLER_ERROR,
            &MICROSOFT_TCPIP_PROVIDER,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
            v70,
            v27);
        }
        v42 = *(_QWORD *)(v15 + 296);
        if ( v42 )
        {
          **(_QWORD **)(v14 + 8) = v42;
          *(_QWORD *)(v14 + 8) = *(_QWORD *)(v15 + 296);
          *(_QWORD *)(v15 + 296) = 0LL;
        }
        ClonePacketForRaw = IppCreateClonePacketForRaw(v15, a1, 1);
        v44 = ClonePacketForRaw;
        if ( ClonePacketForRaw )
        {
          switch ( v27 )
          {
            case -1073741249:
              *((_DWORD *)ClonePacketForRaw + 76) = 4;
LABEL_73:
              v45 = 0;
              goto LABEL_74;
            case -1071513340:
              *((_DWORD *)ClonePacketForRaw + 76) = 9;
              goto LABEL_73;
            case 1073741862:
              *((_DWORD *)ClonePacketForRaw + 76) = 256;
              goto LABEL_73;
          }
          if ( v27 != -1073741250 )
          {
            *((_DWORD *)ClonePacketForRaw + 76) = 11;
            goto LABEL_73;
          }
          *((_DWORD *)ClonePacketForRaw + 76) = 3;
          if ( *(__int64 **)(ClonePacketForRaw[25] + 40LL) != &Ipv6Global )
          {
            goto LABEL_73;
          }
          v45 = _byteswap_ulong(*((unsigned __int16 *)ClonePacketForRaw + 145));
LABEL_74:
          *((_DWORD *)v44 + 77) = v45;
          *(_DWORD *)(v44[1] + 140LL) = -1073741250;
          if ( *((_DWORD *)v44 + 80) == *((_DWORD *)v44 + 12) )
          {
            v46 = *((_DWORD *)v44 + 11);
            if ( (v46 == 17 || v46 == 6) && (*((_BYTE *)v44 + 186) & 8) != 0 )
            {
              v59 = 16;
              if ( v46 != 6 )
              {
                v59 = 6;
              }
              IppFillChecksumAtOffset(0, v59, *(_QWORD *)(v44[1] + 8LL));
              v60 = IppChecksumDatagram(
                      *(_QWORD *)(v44[1] + 8LL),
                      *(_DWORD *)(*(_QWORD *)(v44[1] + 8LL) + 24LL),
                      **(_QWORD **)(v44[28] + 16LL),
                      (__int64)(v44 + 29),
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v46,
                      0);
              IppFillChecksumAtOffset(v60, v59, *(_QWORD *)(v44[1] + 8LL));
              *((_BYTE *)v44 + 186) &= ~8u;
            }
          }
          **(_QWORD **)(a4 + 8) = v44;
          *(_QWORD *)(a4 + 8) = v44;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v15 + 184) & 4) != 0 )
        {
          goto LABEL_46;
        }
        if ( v27 >= 0 )
        {
          if ( *(_DWORD *)(v15 + 304) != 11 )
          {
            goto LABEL_46;
          }
        }
        else if ( v27 == -1071513340 )
        {
          *(_DWORD *)(v15 + 304) = 9;
          v39 = 9;
          goto LABEL_61;
        }
        v39 = *(_DWORD *)(v15 + 304);
LABEL_61:
        v40 = *(_DWORD *)(v15 + 44);
        if ( v40 == 6 )
        {
          v41 = 5;
        }
        else
        {
          v48 = v40 - 1;
          if ( !v48 )
          {
            goto LABEL_123;
          }
          v49 = v48 - 16;
          if ( v49 )
          {
            if ( v49 != 41 )
            {
              v41 = 0;
              goto LABEL_63;
            }
LABEL_123:
            v41 = 8;
            goto LABEL_63;
          }
          v41 = 6;
        }
LABEL_63:
        if ( (unsigned int)IppDiscardReceivedPackets(a1, v39, v15, 0LL, 0LL, v41, -536854220) )
        {
          if ( *(_DWORD *)(v15 + 304) == 256 )
          {
            *(_DWORD *)(*(_QWORD *)(v15 + 8) + 140LL) = 0;
          }
          **(_QWORD **)(v14 + 8) = v15;
          *(_QWORD *)(v14 + 8) = v15;
        }
        else
        {
          **(_QWORD **)(a5 + 8) = v15;
          *(_QWORD *)(a5 + 8) = v15;
        }
      }
    }
    else
    {
      v17 = *(_QWORD *)(v15 + 296);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 8);
        v19 = *(_BYTE *)(v15 + 17);
        v20 = *(_DWORD *)(v18 + 136) | 0x2000000;
        if ( (v19 & 1) == 0 )
        {
          v20 = *(_DWORD *)(v18 + 136) & 0xFDFFFFFF;
        }
        v21 = v20;
        v22 = v20 | 0x100000;
        v23 = v21 & 0xFFEFFFFF;
        if ( (v19 & 2) == 0 )
        {
          v22 = v23;
        }
        *(_DWORD *)(v18 + 136) = v22;
        if ( (v19 & 4) != 0 )
        {
          v47 = WfpNblInfoGet(v18);
          if ( v47 )
          {
            *(_DWORD *)(v47 + 4) |= 1u;
          }
        }
        else
        {
          v24 = WfpNblInfoGet(v18);
          if ( v24 )
          {
            *(_DWORD *)(v24 + 4) &= ~1u;
          }
        }
        v25 = *(_QWORD *)(v15 + 296);
        v26 = *(_DWORD *)(v25 + 44);
        if ( (v26 == 17 || v26 == 6) && (*(_BYTE *)(v25 + 186) & 8) != 0 )
        {
          v51 = 16;
          if ( v26 != 6 )
          {
            v51 = 6;
          }
          IppFillChecksumAtOffset(0, v51, *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL));
          v52 = IppChecksumDatagram(
                  *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL) + 24LL),
                  **(_QWORD **)(*(_QWORD *)(v25 + 224) + 16LL),
                  v25 + 232,
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                  v26,
                  0);
          IppFillChecksumAtOffset(v52, v51, *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL));
          *(_BYTE *)(v25 + 186) &= ~8u;
        }
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v15 + 296);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v15 + 296);
        *(_QWORD *)(v15 + 296) = 0LL;
      }
LABEL_28:
      v14 = a6;
      **(_QWORD **)(a6 + 8) = v15;
      *(_QWORD *)(a6 + 8) = v15;
    }
  }
}
