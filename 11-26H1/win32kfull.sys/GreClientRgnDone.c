/*
 * XREFs of GreClientRgnDone
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSpWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall GreClientRgnDone(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rax
  __int64 v2; // rcx
  __int64 i; // rbx
  int v4; // eax
  struct EWNDOBJ *j; // rdi
  __int64 v6; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJ<33>::SEMOBJ<33>(&v10, v1);
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v2) + 96) + 4816LL); i; i = *(_QWORD *)(i + 8) )
  {
    v4 = *(_DWORD *)(i + 48);
    if ( (v4 & 0x4000000) != 0 )
    {
      *(_DWORD *)(i + 48) = v4 & 0xFBFFFFFF;
      TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x40u);
    }
    for ( j = *(struct EWNDOBJ **)(i + 24); j; j = (struct EWNDOBJ *)*((_QWORD *)j + 20) )
    {
      vSpWndobjChange(*(HDEV *)(*(_QWORD *)(i + 32) + 48LL), j);
    }
  }
  v6 = v10;
  if ( v10 )
  {
    GlobalLockName = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v6);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*(_QWORD *)v8 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v8 &= ~0x200000000uLL;
      if ( v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v6);
  }
}
