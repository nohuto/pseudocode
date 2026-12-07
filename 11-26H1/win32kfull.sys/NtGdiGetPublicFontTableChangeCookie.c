/*
 * XREFs of NtGdiGetPublicFontTableChangeCookie
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiGetPublicFontTableChangeCookie(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_QWORD *)(v2 + 20320);
  if ( !v3 || !*(_QWORD *)(v2 + 20392) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(v2 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v3);
  v4 = *(_DWORD *)(*(_QWORD *)(v2 + 20392) + 32LL);
  SEMOBJ<17>::vUnlock(&v7, v5);
  return v4;
}
