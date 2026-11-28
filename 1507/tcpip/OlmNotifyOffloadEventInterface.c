/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C009A21C
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C009A210 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009A1C4 (OlmScheduleWorkQueueRoutine.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C009A43C (OlmSearchInterface.c)
 *     OlmUploadConnections @ 0x1C009A6C0 (OlmUploadConnections.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009A940 (OlmQuerySetRscCapabilities.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  unsigned int v17; // eax
  int v18; // edi
  int v19; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v11 = OlmSearchInterface(a1, v9, v10);
  v12 = v11;
  if ( v11 )
  {
    OlmReferenceInterface(v11, 4021LL);
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 32));
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( !v13 )
      {
        *(_DWORD *)(v12 + 328) |= 0x40u;
        goto LABEL_13;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( !a3 || a4 != 20 || *(_BYTE *)a3 != 0x80 || !*(_BYTE *)(a3 + 1) )
          goto LABEL_10;
        *(_OWORD *)(v12 + 292) = *(_OWORD *)a3;
        *(_DWORD *)(v12 + 308) = *(_DWORD *)(a3 + 16);
        v17 = *(_DWORD *)(v12 + 328) & 0xFFFFFD9F | 0x200;
        goto LABEL_8;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *(_DWORD *)(v12 + 328) |= 0xC0u;
LABEL_13:
        OlmUploadConnections(v12);
        goto LABEL_10;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v17 = *(_DWORD *)(v12 + 328) & 0xFFFFFD3F | 0x200;
LABEL_8:
        *(_DWORD *)(v12 + 328) = v17;
        goto LABEL_9;
      }
      v18 = v16 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 && a3 && a4 == 180 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 32), v8);
            OlmQuerySetRscCapabilities(v12, 0LL, 0LL, a3);
            goto LABEL_11;
          }
LABEL_10:
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 32), v8);
LABEL_11:
          OlmDereferenceInterface((PVOID)v12);
          return;
        }
        *(_DWORD *)(v12 + 328) &= 0xFFFFFF9F;
LABEL_9:
        OlmScheduleWorkQueueRoutine(v12);
        goto LABEL_10;
      }
    }
    *(_DWORD *)(v12 + 328) |= 0x60u;
    goto LABEL_13;
  }
  KeReleaseSpinLock(&InterfaceListLock, v8);
}
