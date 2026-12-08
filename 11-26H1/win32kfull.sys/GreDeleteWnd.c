/*
 * XREFs of GreDeleteWnd
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GrepDoBanding@@YAHAEAVXDCOBJ@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     EngDeleteWnd
 *     NtGdiEndPage
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vDelete@EWNDOBJ@@QEAAXXZ
 *     ?vSpWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

__int64 __fastcall GreDeleteWnd(struct EWNDOBJ *a1)
{
  __int64 result; // rax
  Gre::Base *v3; // rcx
  __int64 v4; // rdi
  struct Gre::Base::SESSION_GLOBALS *v5; // rbp
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v7; // rax
  bool v8; // zf
  struct EWNDOBJ *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  EWNDOBJ *v15; // rcx
  const wchar_t *v16; // rax
  struct _GRETHREAD *v17; // rax
  _BYTE v18[184]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+10h] BYREF
  HDEV v21; // [rsp+F0h] [rbp+18h] BYREF

  result = EWNDOBJ::bValid(a1);
  if ( (_DWORD)result )
  {
    v4 = *((_QWORD *)v3 + 21);
    v5 = Gre::Base::Globals(v3);
    v21 = *(HDEV *)(*(_QWORD *)(v4 + 32) + 48LL);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18, (struct PDEVOBJ *)&v21);
    SEMOBJ<33>::SEMOBJ<33>(&v20, v5);
    SEMOBJ<34>::SEMOBJ<34>(&v19, (__int64)a1);
    TRACKOBJ::vUpdateDrv((TRACKOBJ *)v4, a1, 0x20u);
    if ( v19 )
    {
      GlobalLockName = GrepGetGlobalLockName(34);
      EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v19);
      v7 = GreGetCurrentThreadCrossSessionCheck();
      if ( v7 )
      {
        v8 = (*(_QWORD *)v7 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
        *(_QWORD *)v7 &= ~0x400000000uLL;
        if ( v8 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v19);
    }
    v9 = *(struct EWNDOBJ **)(v4 + 24);
    if ( v9 == a1 )
    {
      *(_QWORD *)(v4 + 24) = *((_QWORD *)a1 + 20);
    }
    else
    {
      while ( v9 )
      {
        v10 = (_QWORD *)((char *)v9 + 160);
        v9 = (struct EWNDOBJ *)*((_QWORD *)v9 + 20);
        if ( v9 == a1 )
        {
          *v10 = *((_QWORD *)a1 + 20);
          break;
        }
      }
    }
    EWNDOBJ::vDelete(a1);
    *((_DWORD *)a1 + 38) = 0;
    Win32FreePool(a1);
    if ( !*(_QWORD *)(v4 + 24) )
    {
      v12 = *(_QWORD *)(W32GetSessionState(v11) + 96);
      v13 = *(_QWORD *)(v12 + 4816);
      if ( v4 == v13 )
      {
        *(_QWORD *)(v12 + 4816) = *(_QWORD *)(v4 + 8);
      }
      else
      {
        while ( v13 )
        {
          v14 = (_QWORD *)(v13 + 8);
          v13 = *(_QWORD *)(v13 + 8);
          if ( v13 == v4 )
          {
            *v14 = *(_QWORD *)(v4 + 8);
            break;
          }
        }
      }
      v15 = *(EWNDOBJ **)(v4 + 16);
      if ( v15 )
      {
        EWNDOBJ::vDelete(v15);
        *(_DWORD *)(*(_QWORD *)(v4 + 16) + 152LL) = 0;
        Win32FreePool(*(void **)(v4 + 16));
      }
      *(_DWORD *)v4 = 0;
      Win32FreePool((void *)v4);
    }
    vSpWndobjChange(v21, 0LL);
    if ( v20 )
    {
      v16 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v16, v20);
      v17 = GreGetCurrentThreadCrossSessionCheck();
      if ( v17 )
      {
        v8 = (*(_QWORD *)v17 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v17 &= ~0x200000000uLL;
        if ( v8 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v20);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
    return PDEVOBJ::vUnreferencePdev((__int64)&v21, (__int64)v5);
  }
  return result;
}
