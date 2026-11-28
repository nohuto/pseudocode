/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C007D6A0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009A45C (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1C009A554 (OlmReferenceAfInfo.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C01247DC (OlmQueryNicAndUpdateStatistics.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  _WORD *v3; // r14
  unsigned __int16 v4; // di
  KIRQL v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 MaximumProcessorCount; // rdi
  _DWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  int v16; // edi
  int v17; // r15d
  __int64 v18; // r12
  __int64 v19; // r13
  int v20; // r14d
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int16 v24; // r15
  PVOID *i; // rdi
  unsigned int v26; // r13d
  __int128 v27; // xmm1
  __int64 v28; // xmm0_8
  char *v29; // r14
  KIRQL v30; // r12
  __int64 v31; // r8
  __int64 result; // rax
  __int64 v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  __int128 v35; // [rsp+38h] [rbp-28h] BYREF
  __int128 v36; // [rsp+48h] [rbp-18h]
  __int64 v37; // [rsp+58h] [rbp-8h]
  char *v38; // [rsp+A0h] [rbp+40h]
  int v39; // [rsp+A8h] [rbp+48h]
  _WORD *v40; // [rsp+B0h] [rbp+50h]

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) < 2u )
      return 3221225990LL;
    v3 = *(_WORD **)(a1 + 16);
    v40 = v3;
    v4 = *v3;
    if ( *v3 != 23 && v4 != 2 )
      return 3221225485LL;
    v5 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01C68B8);
    if ( !KeTestSpinLock(&qword_1C01C68B0) )
    {
      _InterlockedDecrement(dword_1C01C68B8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C68B0, &LockHandle);
      _InterlockedIncrement(dword_1C01C68B8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v6 = *((_QWORD *)&TcpInetTransport + v4 + 59);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v7
                                        + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01C68B8);
    KeLowerIrql(v5);
    if ( v6 )
    {
      if ( *(_DWORD *)(a1 + 48) >= 0x2Cu )
      {
        v33 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 48) = 44;
        *(_OWORD *)v33 = *(_OWORD *)(v6 + 156);
        *(_OWORD *)(v33 + 16) = *(_OWORD *)(v6 + 172);
        *(_QWORD *)(v33 + 32) = *(_QWORD *)(v6 + 188);
        *(_DWORD *)(v33 + 40) = *(_DWORD *)(v6 + 196);
        *(_BYTE *)(v33 + 5) = byte_1C01C1950 == 0;
      }
      if ( *(_DWORD *)(a1 + 80) >= 0x14u )
      {
        v8 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 80) = 20;
        *(_OWORD *)v8 = *(_OWORD *)(v6 + 136);
        *(_DWORD *)(v8 + 16) = *(_DWORD *)(v6 + 152);
      }
      if ( *(_DWORD *)(a1 + 64) >= 0x50u )
      {
        MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        if ( KeGetCurrentIrql() )
        {
          InetDereferenceAf(v6);
          return 3221225485LL;
        }
        *(_DWORD *)(a1 + 64) = 80;
        v10 = *(_DWORD **)(a1 + 56);
        memset(v10, 0, 0x50uLL);
        v11 = MaximumProcessorCount;
        v10[13] = TcpListenerCount;
        v10[5] = TcpTimeWaitCollisions;
        if ( (int)MaximumProcessorCount > 0 )
        {
          v12 = 0LL;
          v13 = v10[13];
          v14 = v10[1];
          v15 = v10[2];
          v16 = v10[3];
          v17 = v10[4];
          v18 = *((_QWORD *)v10 + 3);
          v19 = *((_QWORD *)v10 + 4);
          v20 = v10[11];
          LODWORD(v38) = v10[10];
          v39 = v10[12];
          do
          {
            v21 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12);
            v12 += 128LL;
            *v10 += v21;
            v14 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 124);
            v10[1] = v14;
            v15 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 120);
            v10[2] = v15;
            v16 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 116);
            v10[3] = v16;
            v17 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 112);
            v10[4] = v17;
            v18 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v12 - 104);
            *((_QWORD *)v10 + 3) = v18;
            v19 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v12 - 96);
            *((_QWORD *)v10 + 4) = v19;
            v20 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 84);
            v10[11] = v20;
            v22 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 88) + (_DWORD)v38;
            v10[10] = v22;
            LODWORD(v38) = v22;
            v23 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 80) + v39;
            v10[12] = v23;
            v39 = v23;
            v13 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 76);
            v10[13] = v13;
            --v11;
          }
          while ( v11 );
          v3 = v40;
        }
        v24 = *v3;
        i = 0LL;
        ExAcquireFastMutex(&InterfaceListMutex);
        if ( v24 == 2 )
        {
          v26 = -67042809;
          v27 = xmmword_1C01C8178;
          v35 = TcpV4Stats;
          v28 = qword_1C01C8188;
        }
        else
        {
          v26 = -67042808;
          v27 = xmmword_1C01C8150;
          v35 = TcpV6Stats;
          v28 = qword_1C01C8160;
        }
        v29 = v38;
        v37 = v28;
        v36 = v27;
        while ( 1 )
        {
          v30 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
          for ( i = (PVOID *)(i ? *i : InterfaceList); i != &InterfaceList; i = (PVOID *)*i )
          {
            if ( v24 == 2 && ((_BYTE)i[41] & 5) == 5 )
            {
              OlmReferenceInterface(i, 3434LL);
              v29 = (char *)(i + 5);
              goto LABEL_31;
            }
            if ( v24 == 23 && ((_BYTE)i[41] & 0xA) == 0xA )
            {
              OlmReferenceInterface(i, 3441LL);
              v29 = (char *)(i + 12);
LABEL_31:
              OlmReferenceAfInfo(v29);
              KeReleaseSpinLock(&InterfaceListLock, v30);
              goto LABEL_32;
            }
          }
          KeReleaseSpinLock(&InterfaceListLock, v30);
          i = 0LL;
LABEL_32:
          if ( !i )
            break;
          OlmQueryNicAndUpdateStatistics(v29, v26, &v35);
          OlmDereferenceAfInfo(v29);
          OlmDereferenceInterface(i);
        }
        ExReleaseFastMutex(&InterfaceListMutex);
        *((_QWORD *)v10 + 3) += v35;
        *((_QWORD *)v10 + 4) += *((_QWORD *)&v35 + 1);
        v10[11] += v37;
        v10[10] += DWORD2(v36);
        v10[12] += HIDWORD(v36);
      }
      v31 = *(_QWORD *)(v6 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v31
                                        + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v6);
      }
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
