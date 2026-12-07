/*
 * XREFs of ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 * Callers:
 *     NtGdiRemoveFontResourceW
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 */

_BOOL8 __fastcall GrepRemoveFontResource(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *a6,
        unsigned int a7)
{
  BOOL v7; // esi
  unsigned int v10; // r14d
  __int64 v12; // rbx
  struct PFF *v13; // rax
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0;
  v10 = a2;
  if ( (a4 & 4) != 0 && a5 != (unsigned int)PsGetCurrentThreadId() )
  {
    return 0LL;
  }
  if ( (a4 & 8) != 0 && a5 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    return 0LL;
  }
  v12 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v15[0] = *(_QWORD *)((-(__int64)((a4 & 0x1C) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + v12 + 20392);
  if ( !v15[0] )
  {
    return 0LL;
  }
  GreAcquireSemaphore<17,>(v12 + 4864);
  v16 = 0;
  v13 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v15, a1, v10, a3, a6, a7, &v16, 0);
  if ( v13 )
  {
    v7 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v15, v13, v16, a4);
    if ( v7 )
    {
      GreQuerySystemTime(v12 + 20408);
    }
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v12 + 20320));
  }
  return v7;
}
