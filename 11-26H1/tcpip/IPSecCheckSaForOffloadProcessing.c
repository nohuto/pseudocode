/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x140271328
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x140131FA0 (IPSecReleaseLockItomIf.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x140271400 (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x140271800 (IPSecIsOffloadStateValid.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  struct _KLOCK_QUEUE_HANDLE v13[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 868);
  if ( !v2 )
    goto LABEL_10;
  v5 = v2 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0;
    v14 = 0LL;
    memset(v13, 0, 24);
    if ( !IPSecFindAndRefUpInterface(a2, a2, &v14) )
    {
      v7 = v14;
      IPSecAcquireLockItomIf(v14, v13);
      v8 = *(_DWORD *)(v7 + 84);
      LODWORD(v7) = *(_DWORD *)(v7 + 116);
      IPSecReleaseLockItomIf(v9, v13);
      IPSecDeRefItomIf(v10, (__int64)&v14);
      if ( v8 < (unsigned int)v7 )
      {
LABEL_10:
        IPSecAttemptOffload(a1, a2);
        return 0;
      }
    }
  }
  if ( (unsigned __int8)IPSecIsOffloadStateValid(a1, a2) )
    return 1;
  IPsecFindAndDeleteSaFromSaList(a1, v11);
  IPSecClearSaOffload(a1, 0LL);
  return 0;
}
