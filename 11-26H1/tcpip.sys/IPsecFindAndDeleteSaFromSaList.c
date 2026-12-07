/*
 * XREFs of IPsecFindAndDeleteSaFromSaList
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOffloadExpireSaIndication
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecDeRefItomIf
 *     IPSecDeRefSa
 *     IPSecFindAndRefUpInterface
 *     IPsecRemoveFromSaList
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, int a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 *i; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = (volatile signed __int32 *)a1;
  v10 = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface((_QWORD *)(a1 + 872), a2, &v10);
    v5 = v10;
    if ( !v3 )
    {
      IPSecAcquireLockItomIf((__int64)v10, &LockHandle);
      for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
      {
        if ( (volatile signed __int32 *)*(i - 1) == v9 )
        {
          v2 = 1;
          IPsecRemoveFromSaList((__int64)v5, i - 1, 1);
          IPSecDeRefSa(21LL, &v9);
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v5 )
    {
      IPSecDeRefItomIf(v4, (PVOID *)&v10);
    }
  }
  return v2;
}
