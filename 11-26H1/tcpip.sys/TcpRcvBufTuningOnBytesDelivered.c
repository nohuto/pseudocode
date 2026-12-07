/*
 * XREFs of TcpRcvBufTuningOnBytesDelivered
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     McTemplateK0qpxx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpRcvBufTuningOnBytesDelivered(unsigned __int64 a1, int a2)
{
  char v4; // cl
  unsigned int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // r9d
  unsigned int v8; // edi
  unsigned int v9; // r10d
  int MicrosecondCount; // r12d
  __int16 v11; // ax
  int v12; // edx
  __int64 v13; // r8
  unsigned __int64 v14; // rsi
  ULONG ActiveProcessorCount; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  char v22; // cl
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  ADDRESS_FAMILY v26; // di
  ADDRESS_FAMILY v27; // r13
  char v28; // r14
  IN_ADDR *v29; // rax
  int v30; // esi
  __int64 v31; // rbp
  int v32; // edi
  int v33; // ebx
  IN_ADDR *v34; // rax
  __int64 v35; // rdx
  unsigned __int128 v36; // [rsp+40h] [rbp-68h] BYREF

  if ( (*(_BYTE *)(a1 + 798) & 0x20) == 0 && (*(char *)(a1 + 792) >= 0 || (*(_BYTE *)(a1 + 796) & 8) != 0) )
  {
    v4 = *(_BYTE *)(a1 + 801);
    v5 = *(_DWORD *)(a1 + 760);
    v6 = 0xFFFF << v4;
    if ( v5 < 0xFFFF << v4 )
    {
      v7 = TcpRcvBufMax;
      if ( v5 != TcpRcvBufMax )
      {
        v8 = 262140;
        if ( !*(_WORD *)(a1 + 812) || v5 != 262140 )
        {
          if ( *(_DWORD *)(a1 + 720) < 0x3E8u )
          {
            v9 = LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7];
            if ( v5 == v9 )
            {
              return;
            }
            if ( v5 > v9 )
            {
              if ( v9 >= v6 )
              {
                v9 = 0xFFFF << v4;
              }
              v5 = 1 << v4;
              if ( v9 > 1 << v4 )
              {
                v5 = v9;
              }
              *(_DWORD *)(a1 + 760) = v5;
            }
          }
          if ( v7 && v5 > v7 )
          {
            if ( v7 < v6 )
            {
              v6 = v7;
            }
            if ( v6 <= 1 << v4 )
            {
              v6 = 1 << v4;
            }
            *(_DWORD *)(a1 + 760) = v6;
          }
          else
          {
            MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
            v11 = *(_WORD *)(a1 + 128);
            if ( (v11 & 0x4000) != 0 )
            {
              v12 = *(_DWORD *)(a1 + 520);
              if ( MicrosecondCount - v12 < 0 )
              {
                MicrosecondCount = *(_DWORD *)(a1 + 520);
              }
            }
            else
            {
              *(_DWORD *)(a1 + 520) = MicrosecondCount;
              *(_WORD *)(a1 + 128) = v11 | 0x4000;
              v12 = MicrosecondCount;
            }
            *(_DWORD *)(a1 + 524) += a2;
            v13 = *(unsigned int *)(a1 + 524);
            if ( (unsigned int)v13 > *(_DWORD *)(a1 + 760) >> 1 )
            {
              if ( v13 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3) > ((unsigned __int64)*(unsigned int *)(a1 + 760) >> 1)
                                                                              * (unsigned int)(MicrosecondCount - v12) )
              {
                v14 = 0LL;
                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                if ( ActiveProcessorCount )
                {
                  LODWORD(v17) = 0;
                  do
                  {
                    v18 = (unsigned int)v17;
                    v17 = (unsigned int)(v17 + 1);
                    v16 = 192 * v18;
                    v14 += *(_QWORD *)(192 * v18 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 80);
                  }
                  while ( (unsigned int)v17 < ActiveProcessorCount );
                }
                if ( v14 >= TcpInputQueueUpperLimit )
                {
                  if ( (unk_140236823 & 1) != 0 )
                  {
                    McTemplateK0qpxx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v16,
                      v17,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
                      a1,
                      v14);
                  }
                }
                else
                {
                  v19 = -1;
                  if ( 2 * (unsigned __int64)*(unsigned int *)(a1 + 760) <= 0xFFFFFFFF )
                  {
                    v19 = 2 * *(_DWORD *)(a1 + 760);
                  }
                  if ( *(_DWORD *)(a1 + 720) >= 0x3E8u
                    || (v20 = LowRttRcvBufSize[(*(_DWORD *)(a1 + 808) >> 25) & 7], v20 >= v19) )
                  {
                    v20 = v19;
                  }
                  v21 = TcpRcvBufMax;
                  if ( !TcpRcvBufMax || TcpRcvBufMax >= v20 )
                  {
                    v21 = v20;
                  }
                  if ( !*(_WORD *)(a1 + 812) || v21 <= 0x3FFFC )
                  {
                    v8 = v21;
                  }
                  v22 = *(_BYTE *)(a1 + 801);
                  if ( v8 >= 0xFFFF << v22 )
                  {
                    v8 = 0xFFFF << v22;
                  }
                  v23 = 1 << v22;
                  if ( v8 > 1 << v22 )
                  {
                    v23 = v8;
                  }
                  *(_DWORD *)(a1 + 760) = v23;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
                  {
                    v36 = 0LL;
                    if ( (unk_140236823 & 1) != 0 )
                    {
                      v24 = *(_QWORD *)(a1 + 24);
                      v25 = *(_DWORD *)(a1 + 120) & 8;
                      if ( v25 )
                      {
                        v27 = 23;
                        v26 = 23;
                      }
                      else
                      {
                        v26 = *(_WORD *)(v24 + 24);
                        v27 = v26;
                      }
                      v28 = v25 != 0;
                      v29 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(v24 + 24),
                              v25 != 0,
                              1,
                              *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                              *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                              *(_WORD *)(a1 + 118));
                      v30 = *(_DWORD *)(a1 + 760);
                      v31 = (__int64)v29;
                      v36 = a1;
                      v32 = SOCKADDR_SIZE(v26);
                      v33 = SOCKADDR_SIZE(v27);
                      v34 = InetFormatLocalSockAddrAtDispatchLevel(
                              *(_QWORD *)(a1 + 24),
                              v28,
                              **(_QWORD **)(a1 + 32),
                              *(_WORD *)(a1 + 116));
                      McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v35,
                        (const GUID *)&v36,
                        v33,
                        (__int64)v34,
                        v32,
                        v31,
                        v30);
                    }
                  }
                }
              }
              *(_DWORD *)(a1 + 524) = 0;
              *(_DWORD *)(a1 + 520) = MicrosecondCount;
            }
          }
        }
      }
    }
  }
}
