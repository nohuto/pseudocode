/*
 * XREFs of ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 * Callers:
 *     bDeleteAllFlEntry
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall vUnlinkAllEudcFromRFONTList(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v8 = *(_QWORD *)(v2 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v7 = *(_QWORD *)(v2 + 20328);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  for ( i = 0LL; ; i = (__int64)v5 )
  {
    v4 = (_QWORD *)hdevEnumerateAll(i);
    v5 = v4;
    if ( !v4 )
    {
      break;
    }
    vUnlinkAllEudcFromRFONTListInternal(v4);
  }
  SEMOBJ<18>::vUnlock(&v7);
  SEMOBJ<17>::vUnlock(&v8, v6);
}
