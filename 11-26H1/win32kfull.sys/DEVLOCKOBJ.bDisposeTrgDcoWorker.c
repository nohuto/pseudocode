/*
 * XREFs of ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     DEVLOCKOBJ_bDisposeTrgDcoWrap
 * Callees:
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DEVLOCKOBJ::bDisposeTrgDcoWorker(DEVLOCKOBJ *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  Gre::Base *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v10; // rbp
  unsigned int v11; // esi
  __int64 v12; // r14
  __int64 UserAttr; // rax
  __int64 v15; // rbp
  struct _GRETHREAD *v16; // rax
  struct _GRETHREAD *v17; // rbx
  __int64 v18; // r8
  char v19; // cl
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rax
  struct _KTHREAD *CurrentThread; // r14
  __int64 v25; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v27; // rdx
  int v28; // edx
  unsigned __int64 i; // rcx
  int v30; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v2 = *((_QWORD *)this + 4);
  if ( v2 && *((_BYTE *)this + 129) )
  {
    v3 = *((_DWORD *)this + 6);
    v4 = *(_QWORD *)(v2 + 48);
    if ( (v3 & 0x1000) != 0 )
    {
      if ( *((_BYTE *)this + 129) )
      {
        if ( (v3 & 0x400) != 0 )
        {
          bUnHookRedir((DEVLOCKOBJ *)((char *)this + 32));
          *((_DWORD *)this + 6) &= ~0x400u;
          v3 = *((_DWORD *)this + 6);
        }
        if ( (v3 & 0x2000) != 0 )
        {
          bUnHookBmpDrv((DEVLOCKOBJ *)((char *)this + 32));
          *((_DWORD *)this + 6) &= ~0x2000u;
          v3 = *((_DWORD *)this + 6);
        }
        v2 = *((_QWORD *)this + 4);
        if ( v2 && *((_BYTE *)this + 129) && (v3 & 0x1000) != 0 )
        {
          if ( (*(_DWORD *)(v2 + 44) & 1) == 0 )
          {
            v5 = *(_QWORD *)(v2 + 496);
            if ( v5 )
            {
              SURFACE::bUnMap(v5);
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) &= ~1u;
          v2 = *((_QWORD *)this + 4);
          if ( (*(_DWORD *)(v2 + 36) & 0x4000) != 0 && *(_QWORD *)(v2 + 472) && *(_DWORD *)(v2 + 488) )
          {
            GrepUpdateSpriteDevLockEnd((struct tagPOINT **)this + 4, *((_DWORD *)this + 6) & 0x40000);
            v2 = *((_QWORD *)this + 4);
          }
        }
      }
      if ( (*((_DWORD *)this + 6) & 0x10) != 0 )
      {
        *(_DWORD *)(v2 + 36) &= ~0x4000u;
        DC::pSurface(*((DC **)this + 4), *(struct SURFACE **)(v4 + 2544));
      }
      v6 = (Gre::Base *)*((_QWORD *)this + 4);
      if ( v6 && *((_BYTE *)this + 129) && (*((_DWORD *)this + 6) & 0x1000) != 0 && (*((_DWORD *)v6 + 9) & 0x200) != 0 )
      {
        v15 = *(_QWORD *)Gre::Base::Globals(v6) + 728LL;
        GreAcquireSemaphoreSharedInternal(v15);
        v16 = GreGetCurrentThreadCrossSessionCheck();
        v17 = v16;
        if ( v16 )
        {
          v18 = *(_QWORD *)v16;
          if ( (*(_QWORD *)v16 & 0xFFFFFFDFFFFFFFF8uLL) != 0 && (*(_QWORD *)v16 & 8) == 0 )
          {
            v28 = 38;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v30 = i;
              if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v18) == 0 )
              {
                v30 = v28;
              }
              v28 = v30;
            }
            if ( v30 > 3 && v30 != 38 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v30);
            }
          }
          v19 = *((_BYTE *)v17 + 11);
          *((_BYTE *)v17 + 11) = v19 + 1;
          if ( !v19 )
          {
            *(_QWORD *)v17 |= 8uLL;
          }
        }
        if ( !*((_QWORD *)this + 17) )
        {
          DC::vClearRendering(*((DC **)this + 4));
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 4) + 36LL) & 0x4000) == 0 )
        {
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
          if ( CurrentThreadWin32Thread )
          {
            v21 = 0LL;
            v22 = *CurrentThreadWin32Thread == 0LL;
            v23 = *CurrentThreadWin32Thread + 8LL;
            if ( !v22 )
            {
              v21 = v23;
            }
            if ( v21 )
            {
              *(_DWORD *)(v21 + 336) &= ~1u;
            }
          }
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v15);
        CurrentThread = KeGetCurrentThread();
        v25 = 0LL;
        if ( !(unsigned __int8)KeIsAttachedProcess()
          || (CurrentProcess = PsGetCurrentProcess(),
              ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
              CurrentThreadProcess = PsGetCurrentThreadProcess(),
              ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
        {
          ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
          if ( ThreadWin32Thread )
          {
            v25 = *ThreadWin32Thread;
          }
          v27 = 0LL;
          if ( v25 )
          {
            v27 = v25 + 8;
          }
          if ( v27 )
          {
            v22 = (*(_BYTE *)(v27 + 11))-- == 1;
            if ( v22 )
            {
              *(_QWORD *)v27 &= ~8uLL;
            }
            if ( !*(_QWORD *)v27 )
            {
              GrepOnAllLocksReleased();
            }
          }
        }
        GreReleaseSemaphoreSharedInternal(v15);
      }
    }
    v7 = *((_QWORD *)this + 4);
    if ( v7 && *((_BYTE *)this + 128) )
    {
      *(_DWORD *)(v7 + 40) &= ~2u;
      *((_BYTE *)this + 128) = 0;
    }
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 10) && (*(_DWORD *)(v8 + 44) & 2) != 0 )
      {
        CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
        v10 = *((_QWORD *)this + 4);
        v11 = CurrentProcessId & 0xFFFFFFFC;
        if ( *(_QWORD *)v10 )
        {
          v12 = HmgPentryFromPobj(*((_QWORD *)this + 6), *((_QWORD *)this + 4));
        }
        else
        {
          v12 = v10 + 2152;
          *(_OWORD *)(v10 + 2152) = 0LL;
          *(_QWORD *)(v10 + 2168) = 0LL;
          *(_DWORD *)(v10 + 2160) = -2147483630;
          *(_QWORD *)(v10 + 2168) = GreEncodeUserModePointer(0LL);
        }
        if ( v11 == (*(_DWORD *)(v12 + 8) & 0xFFFFFFFE) )
        {
          UserAttr = DCOBJ::GetUserAttr((__int64)this + 32);
          if ( UserAttr )
          {
            DC::RestoreAttributes(*((_QWORD *)this + 4), UserAttr);
          }
        }
        *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) &= ~2u;
        *((_DWORD *)this + 10) = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)this + 4) + 12LL));
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  return 1LL;
}
