/*
 * XREFs of DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callers:
 *     <none>
 * Callees:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DEVLOCKOBJ_bPrepareTrgDcoWrap(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v12; // r13
  unsigned int v13; // r15d
  __int64 v14; // r12
  __int64 UserAttr; // rax
  DC *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rbx
  unsigned int v21; // esi
  Gre::Base *v22; // rcx
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 *v27; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // rax
  struct _KTHREAD *CurrentThread; // r14
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // rsi
  unsigned int v45; // edi
  __int64 v46; // r14
  __int64 v47; // rax
  int v48; // r8d
  unsigned __int64 i; // rcx
  int v50; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v4 = 1;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v6 = *a2;
  if ( (*(_DWORD *)(v6 + 36) & 0x200) == 0 )
  {
    goto LABEL_2;
  }
  v7 = *(_QWORD *)(v6 + 48);
  v8 = HmgLock(*(_QWORD *)(a1 + 48), *(_QWORD *)v6, 1LL, 0LL);
  *(_QWORD *)(a1 + 32) = v8;
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v8 + 12));
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v9) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 44) & 2) == 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v12 = *(_QWORD *)(a1 + 32);
      v13 = CurrentProcessId & 0xFFFFFFFC;
      if ( *(_QWORD *)v12 )
      {
        v14 = HmgPentryFromPobj(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 32));
      }
      else
      {
        v14 = v12 + 2152;
        *(_OWORD *)(v12 + 2152) = 0LL;
        *(_QWORD *)(v12 + 2168) = 0LL;
        *(_DWORD *)(v12 + 2160) = -2147483630;
        *(_QWORD *)(v12 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v13 == (*(_DWORD *)(v14 + 8) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr(a1 + 32);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)(a1 + 32), UserAttr) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)(a1 + 32) + 12LL));
            *(_QWORD *)(a1 + 32) = 0LL;
            goto LABEL_18;
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 44LL) |= 2u;
      *(_DWORD *)(a1 + 40) = 1;
    }
    v16 = *(DC **)(a1 + 32);
    if ( (*((_DWORD *)v16 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v16);
    }
  }
LABEL_18:
  v17 = *(_QWORD *)(a1 + 32);
  v18 = *(_QWORD *)(v7 + 1408);
  if ( !v17 || !*(_BYTE *)(a1 + 129) )
  {
LABEL_19:
    v4 = 0;
LABEL_2:
    *(_QWORD *)(a1 + 32) = 0LL;
    return v4;
  }
  if ( (*(_DWORD *)(*a2 + 36) & 0x4001) == 1 && v18 && !*(_QWORD *)(a1 + 136) )
  {
    *(_DWORD *)(v17 + 36) |= 0x4000u;
    DC::pSurface(*(DC **)(a1 + 32), (struct SURFACE *)(v18 - 24));
    *(_DWORD *)(a1 + 24) |= 0x10u;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0x1000) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 32);
    if ( v19 )
    {
      if ( *(_BYTE *)(a1 + 129) )
      {
        v20 = *(_QWORD *)(v19 + 496);
        if ( v20 )
        {
          v21 = SURFACE::Map(v20);
          if ( v21 <= 1 )
          {
            if ( (*(_DWORD *)(v20 + 112) & 0x800) != 0
              && *(_QWORD *)(v20 + 248)
              && (unsigned int)bHookRedir((struct XDCOBJ *)(a1 + 32)) )
            {
              *(_DWORD *)(a1 + 24) |= 0x400u;
            }
            if ( (*(_DWORD *)(v20 + 112) & 0x10) != 0 && (unsigned int)bHookBmpDrv((struct XDCOBJ *)(a1 + 32)) )
            {
              *(_DWORD *)(a1 + 24) |= 0x2000u;
            }
            if ( v21 == 1 )
            {
              *(_DWORD *)(a1 + 24) |= 0x40u;
            }
            return v4;
          }
          if ( v21 != 2 )
          {
            return v4;
          }
          v22 = *(Gre::Base **)(a1 + 32);
          if ( v22
            && *(_BYTE *)(a1 + 129)
            && (*(_DWORD *)(a1 + 24) & 0x1000) != 0
            && (*((_DWORD *)v22 + 9) & 0x200) != 0 )
          {
            v23 = *(_QWORD *)Gre::Base::Globals(v22) + 728LL;
            GreAcquireSemaphoreSharedInternal(v23);
            v24 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
            v27 = v24;
            if ( v24 )
            {
              v25 = *v24;
              if ( (*v24 & 0xFFFFFFDFFFFFFFF8uLL) != 0 && (*v24 & 8) == 0 )
              {
                v48 = 38;
                for ( i = 0LL; i < 0x40; ++i )
                {
                  v50 = i;
                  if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v25) == 0 )
                  {
                    v50 = v48;
                  }
                  v48 = v50;
                }
                if ( v50 > 3 && v50 != 38 )
                {
                  MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v25);
                }
              }
              v26 = *((unsigned __int8 *)v27 + 11);
              *((_BYTE *)v27 + 11) = v26 + 1;
              if ( !(_BYTE)v26 )
              {
                *v27 |= 8uLL;
              }
            }
            if ( !*(_QWORD *)(a1 + 136) )
            {
              DC::vClearRendering(*(DC **)(a1 + 32));
            }
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x4000) == 0 )
            {
              CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v26, v25);
              if ( CurrentThreadWin32Thread )
              {
                v29 = 0LL;
                v30 = *CurrentThreadWin32Thread == 0LL;
                v31 = *CurrentThreadWin32Thread + 8LL;
                if ( !v30 )
                {
                  v29 = v31;
                }
                if ( v29 )
                {
                  *(_DWORD *)(v29 + 336) &= ~1u;
                }
              }
            }
            EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v23);
            CurrentThread = KeGetCurrentThread();
            v33 = 0LL;
            if ( !(unsigned __int8)KeIsAttachedProcess(v34)
              || (CurrentProcess = PsGetCurrentProcess(v36, v35, v37, v38),
                  ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
                  CurrentThreadProcess = PsGetCurrentThreadProcess(),
                  ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
            {
              ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
              if ( ThreadWin32Thread )
              {
                v33 = *ThreadWin32Thread;
              }
              v40 = 0LL;
              if ( v33 )
              {
                v40 = v33 + 8;
              }
              if ( v40 )
              {
                v30 = (*(_BYTE *)(v40 + 11))-- == 1;
                if ( v30 )
                {
                  *(_QWORD *)v40 &= ~8uLL;
                }
                if ( !*(_QWORD *)v40 )
                {
                  GrepOnAllLocksReleased();
                }
              }
            }
            GreReleaseSemaphoreSharedInternal(v23);
          }
          v41 = *(_QWORD *)(a1 + 32);
          if ( v41 && *(_BYTE *)(a1 + 128) )
          {
            *(_DWORD *)(v41 + 40) &= ~2u;
            *(_BYTE *)(a1 + 128) = 0;
          }
          v42 = *(_QWORD *)(a1 + 32);
          if ( v42 )
          {
            if ( *(_DWORD *)(a1 + 40) && (*(_DWORD *)(v42 + 44) & 2) != 0 )
            {
              v43 = (unsigned int)PsGetCurrentProcessId();
              v44 = *(_QWORD *)(a1 + 32);
              v45 = v43 & 0xFFFFFFFC;
              if ( *(_QWORD *)v44 )
              {
                v46 = HmgPentryFromPobj(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 32));
              }
              else
              {
                v46 = v44 + 2152;
                *(_OWORD *)(v44 + 2152) = 0LL;
                *(_QWORD *)(v44 + 2168) = 0LL;
                *(_DWORD *)(v44 + 2160) = -2147483630;
                *(_QWORD *)(v44 + 2168) = GreEncodeUserModePointer(0LL);
              }
              if ( v45 == (*(_DWORD *)(v46 + 8) & 0xFFFFFFFE) )
              {
                v47 = DCOBJ::GetUserAttr(a1 + 32);
                if ( v47 )
                {
                  DC::RestoreAttributes(*(_QWORD *)(a1 + 32), v47);
                }
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 32) + 44LL) &= ~2u;
              *(_DWORD *)(a1 + 40) = 0;
            }
            v4 = 0;
            _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)(a1 + 32) + 12LL));
            goto LABEL_2;
          }
          goto LABEL_19;
        }
      }
    }
  }
  return v4;
}
