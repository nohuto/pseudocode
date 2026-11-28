/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x140134164
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x14026D138 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPsecRemoveFromSaList @ 0x1402680BC (IPsecRemoveFromSaList.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *i; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a1;
  v11 = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface(a1 + 872, a2, &v11);
    v5 = v11;
    if ( !v3 )
    {
      IPSecAcquireLockItomIf(v11, &LockHandle);
      v6 = v10;
      for ( i = *(_QWORD **)(v5 + 32); i != (_QWORD *)(v5 + 32); i = (_QWORD *)*i )
      {
        if ( *(i - 1) == v10 )
        {
          v2 = 1;
          LOBYTE(v6) = 1;
          IPsecRemoveFromSaList(v5, i - 1, v6);
          IPSecDeRefSa(21LL, &v10);
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v5 )
      IPSecDeRefItomIf(v4, (__int64)&v11);
  }
  return v2;
}
