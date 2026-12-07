/*
 * XREFs of PnpFreeDevPropertyArray
 * Callers:
 *     PiDqActionDataFree
 *     PiSwCompleteCreate
 *     PiSwDeviceFree
 *     PiSwInterfaceFree
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiSwQueuedCreateInfoFree
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpFreeDevPropertyArray(unsigned int a1, _QWORD *a2, ULONG a3)
{
  __int64 i; // rbx
  void *v7; // rcx
  void *v8; // rcx

  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v7 = (void *)a2[6 * i + 3];
    if ( v7 )
    {
      ExFreePoolWithTag(v7, a3);
    }
    v8 = (void *)a2[6 * i + 5];
    if ( v8 )
    {
      ExFreePoolWithTag(v8, a3);
    }
  }
  ExFreePoolWithTag(a2, a3);
}
