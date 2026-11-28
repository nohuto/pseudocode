/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C0062E20
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011B7B8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // r14
  int v6; // eax
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // ebp
  bool v11; // zf
  int v12; // ebp
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _MDL **v16; // rbp
  struct _MDL **v17; // rdx
  struct _MDL *v18; // rcx
  struct _MDL *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  __int64 result; // rax
  _QWORD *i; // rbx
  _QWORD *v27; // rdi
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD **v30; // rcx
  _QWORD *v31; // rbx
  int v32; // ebp
  int v33; // ebp
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  struct _MDL **v37; // rbp
  struct _MDL **v38; // rdx
  struct _MDL *v39; // rcx
  struct _MDL *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  TraceLoggingHProvider v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  struct _MDL *v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  struct _MDL *v50; // rdx
  _QWORD *v51; // rcx
  _QWORD *v52; // [rsp+88h] [rbp+20h] BYREF

  v4 = &v52;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v41 = a1[2];
      v42 = *(unsigned __int16 *)(v41 + 10);
      if ( *(_DWORD *)(v42 + v41 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(
                                 v41,
                                 *(_QWORD *)(*(_QWORD *)(v42 + v41 + 16) + 88LL),
                                 *(unsigned int *)(*(_QWORD *)(v42 + v41 + 16) + 100LL)) )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v44 = 13LL;
LABEL_64:
            WPP_SF_(*((_QWORD *)v43 + 3), v44, &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids);
          }
        }
      }
    }
    else
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v44 = 14LL;
        goto LABEL_64;
      }
    }
LABEL_3:
    v8 = (_QWORD *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      if ( *v8 )
      {
        do
        {
          v30 = (_QWORD **)v7[1];
          v31 = *v30;
          *v30 = (_QWORD *)**v30;
          v32 = *((_DWORD *)v31 + 10) + *((_DWORD *)v31 + 22) - *((_DWORD *)v31 + 21) - *((_DWORD *)v31 + 20);
          v11 = *((_DWORD *)v31 + 6) + v32 == 0;
          v33 = *((_DWORD *)v31 + 6) + v32;
          *((_DWORD *)v31 + 22) = 0;
          if ( !v11 )
          {
            do
            {
              v45 = v31[4];
              v31[4] = *(_QWORD *)v45;
              v33 -= *(_DWORD *)(v45 + 40);
              NetioFreeMdl();
            }
            while ( v33 );
          }
          *((_DWORD *)v31 + 6) = *((_DWORD *)v31 + 21);
          v34 = *((_DWORD *)v31 + 20);
          v35 = v31[4];
          *((_DWORD *)v31 + 10) = v34;
          v31[1] = v35;
          *((_DWORD *)v31 + 4) = v34;
          if ( v35 && v34 > *(_DWORD *)(v35 + 40) )
            NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v31);
          v36 = v31[4];
          if ( (*(_BYTE *)(v36 + 10) & 5) != 0 )
            v37 = *(struct _MDL ***)(v36 + 24);
          else
            v37 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000010u);
          while ( *(_QWORD *)v31[4] )
          {
            v38 = (struct _MDL **)v31[4];
            v39 = *v38;
            if ( *v38 == v37[33] )
            {
              v46 = *((_DWORD *)v37 + 68);
              do
              {
                v47 = v39;
                v39 = v39->Next;
                --v46;
              }
              while ( v46 );
              v47->Next = 0LL;
              *(_QWORD *)v31[4] = v39;
            }
            else
            {
              if ( !v39->Next )
                break;
              *v38 = v39->Next;
              IoFreeMdl(v39);
            }
          }
          v40 = *(struct _MDL **)v31[4];
          if ( v40 )
          {
            if ( (*((_DWORD *)v31 + 23) & 4) != 0 )
              NetioFreeMdl();
            else
              IoFreeMdl(v40);
            *(_QWORD *)v31[4] = 0LL;
          }
          NetioFreeNetBuffer(v31, a3);
        }
        while ( *(_QWORD *)v7[1] );
      }
      v9 = v7[1];
      v10 = *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 88) - *(_DWORD *)(v9 + 80) - *(_DWORD *)(v9 + 84);
      v11 = *(_DWORD *)(v9 + 24) + v10 == 0;
      v12 = *(_DWORD *)(v9 + 24) + v10;
      *(_DWORD *)(v9 + 88) = 0;
      if ( !v11 )
      {
        do
        {
          v48 = *(_QWORD *)(v9 + 32);
          *(_QWORD *)(v9 + 32) = *(_QWORD *)v48;
          v12 -= *(_DWORD *)(v48 + 40);
          NetioFreeMdl();
        }
        while ( v12 );
      }
      *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 84);
      v13 = *(_DWORD *)(v9 + 80);
      v14 = *(_QWORD *)(v9 + 32);
      *(_DWORD *)(v9 + 40) = v13;
      *(_QWORD *)(v9 + 8) = v14;
      *(_DWORD *)(v9 + 16) = v13;
      if ( v14 && v13 > *(_DWORD *)(v14 + 40) )
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v9);
      v15 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
        v16 = *(struct _MDL ***)(v15 + 24);
      else
        v16 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
      while ( **(_QWORD **)(v9 + 32) )
      {
        v17 = *(struct _MDL ***)(v9 + 32);
        v18 = *v17;
        if ( *v17 == v16[33] )
        {
          v49 = *((_DWORD *)v16 + 68);
          do
          {
            v50 = v18;
            v18 = v18->Next;
            --v49;
          }
          while ( v49 );
          v50->Next = 0LL;
          **(_QWORD **)(v9 + 32) = v18;
        }
        else
        {
          if ( !v18->Next )
            break;
          *v17 = v18->Next;
          IoFreeMdl(v18);
        }
      }
      v19 = **(struct _MDL ***)(v9 + 32);
      if ( v19 )
      {
        if ( (*(_DWORD *)(v9 + 92) & 4) != 0 )
          NetioFreeMdl();
        else
          IoFreeMdl(v19);
        **(_QWORD **)(v9 + 32) = 0LL;
      }
    }
    v20 = v7[2];
    v21 = *(unsigned __int16 *)(v20 + 10);
    v22 = *(_DWORD *)(v21 + v20 + 24);
    if ( v22 )
    {
      v23 = *(_QWORD **)(v21 + v20 + 16);
      do
      {
        v24 = v23;
        v23 = (_QWORD *)*v23;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 15, 0xFFFFFFFF) == 1 )
        {
          *v4 = v24;
          v4 = v24;
        }
        --v22;
      }
      while ( v22 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *v4 = 0LL;
  }
  while ( a1 );
  for ( i = v52; i; result = FsbFree(v27) )
  {
    v27 = i;
    i = (_QWORD *)*i;
    v28 = (_QWORD *)v27[10];
    if ( v28 )
      *v28 = 0LL;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v27[5])(v27[6], *((unsigned int *)v27 + 14), v27[8] - v27[3]);
    v29 = v27[11];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v29 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v29 + 480);
      }
      else
      {
        v51 = (_QWORD *)(v29 + 480);
        *v51 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v51);
      }
    }
  }
  return result;
}
