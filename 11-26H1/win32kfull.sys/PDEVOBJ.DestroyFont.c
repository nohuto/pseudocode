/*
 * XREFs of ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 * Callers:
 *     ?MulDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UnmapPrintKView
 */

void __fastcall PDEVOBJ::DestroyFont(PDEVOBJ *this, struct _FONTOBJ *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  v4 = *(_DWORD *)(*(_QWORD *)&a2[2].iUniq + 68LL);
  SEMOBJ<17>::vUnlock(&v7, v5);
  if ( v4 == 1 )
  {
    UnmapPrintKView(*(_QWORD *)(*(_QWORD *)&a2[2].iUniq + 88LL), v6);
  }
  (*(void (__fastcall **)(struct _FONTOBJ *))(*(_QWORD *)this + 3024LL))(a2);
  v7 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v7);
}
