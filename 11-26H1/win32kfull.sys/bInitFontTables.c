/*
 * XREFs of bInitFontTables
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ??0FHMEMOBJ@@QEAA@PEAPEAU_FONTHASH@@W4_FONTHASHTYPE@@I@Z
 *     ?pAllocateAndInitializePFT@@YAPEAVPFT@@I@Z
 *     vQueryRegistryForNumberOfBuckets
 */

__int64 __fastcall bInitFontTables(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  struct PFT *v3; // rax
  struct PFT *v4; // rax
  __int64 Semaphore; // rax
  __int64 v6; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v9 = 0;
  v10 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  vQueryRegistryForNumberOfBuckets(&v9, &v10);
  v3 = pAllocateAndInitializePFT(v9);
  *(_QWORD *)(v2 + 20392) = v3;
  if ( v3 )
  {
    v4 = pAllocateAndInitializePFT(v10);
    *(_QWORD *)(v2 + 20400) = v4;
    if ( v4 )
    {
      Semaphore = GreCreateSemaphore();
      *(_QWORD *)(v2 + 20368) = Semaphore;
      if ( Semaphore )
      {
        v6 = GreCreateSemaphore();
        *(_QWORD *)(v2 + 24016) = v6;
        if ( v6 )
        {
          FHMEMOBJ::FHMEMOBJ((__int64)v8, (__int64 *)(*(_QWORD *)(v2 + 20392) + 8LL), 0, v9);
          v1 = 1;
          FHMEMOBJ::FHMEMOBJ((__int64)v8, *(__int64 **)(v2 + 20392), 1, v9);
          FHMEMOBJ::FHMEMOBJ((__int64)v8, (__int64 *)(*(_QWORD *)(v2 + 20392) + 16LL), 2, v9);
        }
      }
    }
  }
  return v1;
}
