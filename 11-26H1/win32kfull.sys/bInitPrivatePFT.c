/*
 * XREFs of ?bInitPrivatePFT@@YAHXZ
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0FHMEMOBJ@@QEAA@PEAPEAU_FONTHASH@@W4_FONTHASHTYPE@@I@Z
 *     ?pAllocateAndInitializePFT@@YAPEAVPFT@@I@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall bInitPrivatePFT(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  unsigned int v4; // ebx
  struct PFT *v5; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v8 = *(_QWORD *)(v2 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v4 = 0;
  if ( *(_QWORD *)(v2 + 20384) )
  {
    v4 = 1;
  }
  else
  {
    v5 = pAllocateAndInitializePFT(20);
    *(_QWORD *)(v2 + 20384) = v5;
    if ( v5 )
    {
      FHMEMOBJ::FHMEMOBJ((__int64)v7, (__int64 *)v5 + 1, 0, 0x14u);
      v4 = 1;
      FHMEMOBJ::FHMEMOBJ((__int64)v7, *(__int64 **)(v2 + 20384), 1, 0x14u);
      FHMEMOBJ::FHMEMOBJ((__int64)v7, (__int64 *)(*(_QWORD *)(v2 + 20384) + 16LL), 2, 0x14u);
    }
  }
  SEMOBJ<17>::vUnlock(&v8, v3);
  return v4;
}
