/*
 * XREFs of PoFxRegisterCoreDevice
 * Callers:
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxRegisterDebugger
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxConvertV1Components
 *     PopFxInsertDevice
 *     PopFxRegisterDeviceWorker
 */

__int64 __fastcall PoFxRegisterCoreDevice(UNICODE_STRING *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _KLOCK_ENTRIES *v10; // r9
  __int128 v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+80h] [rbp+27h]
  char *v15; // [rsp+C0h] [rbp+67h] BYREF

  memset_0(&v12, 0, 0x50uLL);
  v15 = 0LL;
  if ( a1 && *(_DWORD *)a2 == 1 && *(_QWORD *)(a2 + 24) )
  {
    v6 = PopFxConvertV1Components(a2 + 48, *(_DWORD *)(a2 + 4));
    if ( v6 )
    {
      memset_0(&v12, 0, 0x50uLL);
      v12 = *(_OWORD *)(a2 + 8);
      v13 = *(_QWORD *)(a2 + 32);
      v14 = *(_QWORD *)(a2 + 24);
      v7 = PopFxRegisterDeviceWorker(
             0LL,
             a1,
             &v12,
             (__int64)v6,
             *(_DWORD *)(a2 + 4),
             *(_QWORD *)(a2 + 40),
             0,
             0LL,
             &v15);
      if ( v7 >= 0 )
      {
        PopFxInsertDevice(v9, v8, v15, v10);
        v7 = 0;
      }
      else
      {
        v15 = 0LL;
      }
      ExFreePoolWithTag(v6, 'MXFP');
    }
    else
    {
      v7 = -1073741670;
    }
  }
  else
  {
    v7 = -1073741811;
  }
  *a3 = v15;
  return (unsigned int)v7;
}
