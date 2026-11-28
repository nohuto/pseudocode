/*
 * XREFs of IgmpReceiveDatagrams @ 0x140087EB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryReport @ 0x140088370 (IppProcessMulticastDiscoveryReport.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rdi
  char *v2; // r13
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rsi
  __int64 DataLength; // rdx
  __int64 v6; // rbp
  _DWORD *DataBuffer; // rbx
  int v8; // edx
  int v9; // eax
  char v10; // r8
  unsigned int v11; // eax
  int v12; // eax
  int v13; // r15d
  int v14; // ebp
  int v15; // r12d
  const void *v16; // rbx
  int v17; // eax
  unsigned __int8 *v18; // rax
  ULONG v19; // r14d
  unsigned int v20; // eax
  bool v21; // zf
  unsigned __int64 v22; // rcx
  int v23; // [rsp+48h] [rbp-A0h]
  PVOID P; // [rsp+70h] [rbp-78h]
  __int64 v25; // [rsp+78h] [rbp-70h]
  __int64 Storage; // [rsp+80h] [rbp-68h] BYREF
  int v27; // [rsp+88h] [rbp-60h]

  if ( a1 )
  {
    v1 = a1;
    Storage = 0LL;
    v2 = 0LL;
    P = 0LL;
    v27 = 0;
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      v4 = *(struct _NET_BUFFER **)(v3 + 8);
      DataLength = v4->DataLength;
      if ( (unsigned int)DataLength < 8 )
        goto LABEL_44;
      if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(*(_QWORD *)(v3 + 8), DataLength, 0LL) == 0xFFFF )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL);
        v25 = v6;
        DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
        if ( (*(_BYTE *)(v1 + 184) & 0x10) != 0 )
          v8 = 0;
        else
          v8 = *(_DWORD *)(*(_QWORD *)(v1 + 224) + 24LL);
        v9 = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v1 + 216),
               *(_QWORD *)(v1 + 24),
               *(_QWORD *)(*(_QWORD *)(v1 + 224) + 8LL),
               v8,
               *(_BYTE *)(v1 + 16) & 1,
               2,
               (__int64)DataBuffer,
               *(_DWORD *)(v1 + 48),
               v23,
               qword_140224390,
               v1,
               *(_QWORD *)(v1 + 8));
        if ( v9 >= 1 )
        {
          if ( (unsigned int)(v9 - 1) > 1 )
          {
            *(_DWORD *)(v1 + 304) = 257;
          }
          else
          {
            v22 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
            ++*(_DWORD *)(v22 + qword_1402228C8 + 212);
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
            *(_DWORD *)(v1 + 304) = 9;
            if ( v9 == 2 )
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
              *(_DWORD *)(v1 + 304) = 11;
            }
          }
          goto LABEL_13;
        }
        v10 = *(_BYTE *)DataBuffer;
        if ( ((*(_BYTE *)DataBuffer - 18) & 0xFB) == 0 )
        {
          if ( DataBuffer[1] == ***(_DWORD ***)(*(_QWORD *)(v1 + 216) + 16LL) )
          {
            if ( (*(_BYTE *)(v1 + 184) & 0x10) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
              *(_DWORD *)(v1 + 304) = 287;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                           v6,
                                                           (unsigned int)(v10 != 18) + 1);
              if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
                *(_DWORD *)(v1 + 304) = 284;
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
            *(_DWORD *)(v1 + 304) = 6;
          }
          goto LABEL_13;
        }
        if ( v10 != 17 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
          *(_DWORD *)(v1 + 304) = 256;
          goto LABEL_13;
        }
        v11 = v4->DataLength;
        if ( v11 == 8 )
        {
          v12 = *((unsigned __int8 *)DataBuffer + 1);
          v13 = 0;
          v2 = 0LL;
          if ( (_BYTE)v12 )
          {
            v14 = 100 * v12;
            v15 = 2;
          }
          else
          {
            v14 = 10000;
            v15 = 1;
          }
LABEL_19:
          v16 = DataBuffer + 1;
          v17 = memcmp(v16, &in4addr_any, 4uLL);
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                       v25,
                                                       v15,
                                                       v17 != 0 ? (unsigned int)v16 : 0,
                                                       v13,
                                                       (__int64)v2,
                                                       v14);
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
            *(_DWORD *)(v1 + 304) = 11;
          goto LABEL_13;
        }
        if ( v11 < 0xC )
        {
          v3 = *(_QWORD *)(v1 + 8);
LABEL_44:
          *(_DWORD *)(v3 + 140) = -1073741285;
          *(_DWORD *)(v1 + 304) = 5;
          goto LABEL_13;
        }
        if ( (*(_BYTE *)(v1 + 185) & 2) != 0 )
        {
          v18 = (unsigned __int8 *)NdisGetDataBuffer(v4, 0xCu, &Storage, 4u, 0);
          DataBuffer = v18;
          v13 = (unsigned __int16)__ROR2__(*((_WORD *)v18 + 5), 8);
          v19 = 4 * v13 + 12;
          if ( v4->DataLength >= v19 )
          {
            v20 = v18[1];
            v15 = 3;
            if ( (v20 & 0x80u) != 0 )
              v20 = (v20 & 0xF | 0x10) << (((v20 >> 4) & 7) + 3);
            v14 = 100 * v20;
            v21 = (DataBuffer[2] & 7) == 0;
            *(_DWORD *)(v25 + 768) = DataBuffer[2] & 7;
            if ( v21 )
              *(_DWORD *)(v25 + 768) = 2;
            if ( (_WORD)v13 )
            {
              v2 = (char *)NdisGetDataBuffer(v4, v19, 0LL, 1u, 0);
              if ( !v2 )
              {
                P = (PVOID)ExAllocatePool2(64LL, v19, 1717711945LL);
                if ( !P )
                {
                  if ( byte_140236823 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      0LL,
                      L"IGMP source list (IPNG)");
                  *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
                  *(_DWORD *)(v1 + 304) = 264;
                  goto LABEL_13;
                }
                v2 = (char *)NdisGetDataBuffer(v4, v19, P, 1u, 0);
              }
              v2 += 12;
            }
            goto LABEL_19;
          }
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
          *(_DWORD *)(v1 + 304) = 5;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
          *(_DWORD *)(v1 + 304) = 286;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 304) = 12;
      }
LABEL_13:
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
