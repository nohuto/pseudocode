/*
 * XREFs of sub_1408810F8
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     ProbeForRead
 *     RtlCopyFromUser
 *     SddlpFree
 *     sub_140A7F918
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 */

__int64 __fastcall sub_1408810F8(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // edi
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  _QWORD *v8; // rbx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  volatile void *Destination; // [rsp+68h] [rbp+20h] BYREF

  Destination = 0LL;
  if ( a3 >= 0x10 && *(_QWORD *)a2 == 9LL )
  {
    v5 = sub_140A7F918(0x10uLL, &Destination);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
      {
        RtlCopyFromUser(Destination, *(volatile void **)(a2 + 8), 0x10uLL);
      }
      else
      {
        ProbeForRead(*(volatile void **)(a2 + 8), 0x10uLL, 1u);
        *(_OWORD *)Destination = *(_OWORD *)*(_QWORD *)(a2 + 8);
      }
      if ( *(_DWORD *)Destination )
      {
        v5 = -1073741811;
      }
      else
      {
        v8 = Destination;
        WbHeapExecutionUnloadModule(a1, *((_QWORD *)Destination + 1), v6, v7);
        WbInPlaceEncryptionUnloadModule(a1, v8[1], v9, v10);
      }
    }
  }
  else
  {
    v5 = -1073741811;
  }
  SddlpFree((void *)Destination);
  return (unsigned int)v5;
}
