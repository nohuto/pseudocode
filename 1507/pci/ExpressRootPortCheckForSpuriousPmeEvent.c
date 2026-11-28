/*
 * XREFs of ExpressRootPortCheckForSpuriousPmeEvent @ 0x1C0016480
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 * Callees:
 *     <none>
 */

bool __fastcall ExpressRootPortCheckForSpuriousPmeEvent(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // eax
  struct _KEVENT *v7; // rsi
  __int64 i; // rdi
  unsigned int v9; // edx

  v1 = *(_WORD *)(a1 + 1404);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v3 = **(_QWORD **)(a1 + 8);
  if ( v3 )
  {
    v4 = HIBYTE(v1);
    do
    {
      v5 = (unsigned __int8)*(_DWORD *)(v3 + 244);
      if ( v5 == v4 )
        break;
      v3 = v5 >= v4 || (unsigned __int8)*(_DWORD *)(v3 + 248) < v4 ? *(_QWORD *)(v3 + 64) : *(_QWORD *)(v3 + 72);
    }
    while ( v3 );
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v3 )
    return 1;
  KeEnterCriticalRegion();
  v7 = (struct _KEVENT *)(v3 + 120);
  KeWaitForSingleObject((PVOID)(v3 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v3 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    if ( (unsigned __int8)*(_DWORD *)(i + 24) == HIBYTE(v1) )
    {
      v9 = *(_DWORD *)(i + 28);
      if ( (((unsigned __int8)v9 ^ (unsigned __int8)(v1 >> 3)) & 0x1F) == 0
        && (((unsigned __int8)v1 ^ (unsigned __int8)(v9 >> 5)) & 7) == 0 )
      {
        break;
      }
    }
  }
  KeSetEvent(v7, 0, 0);
  KeLeaveCriticalRegion();
  return !i || _InterlockedCompareExchange((volatile signed __int32 *)(i + 1192), 2, 2) != 2;
}
