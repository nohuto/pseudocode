/*
 * XREFs of ?ExecuteEventAction@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 * Callers:
 *     ?ExecuteCurrentState@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@XZ
 *     ?ExecuteEventAction@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 *     ?InitiateFirstRun@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?ProcessEventQueue@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?WorkerCallback@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 * Callees:
 *     ?ExecuteEventAction@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 *     ?ExitCurrentState@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 *     ?FindActionForEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXGPEAUEVENT_ACTION@123@@Z
 *     ?GetCurrentParentStateIndex@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEBAGXZ
 *     ?GetCurrentStateIndex@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEBAGXZ
 *     ?LogTransition@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4TransitionType@3@GGGE@Z
 *     ?PopToStackDepth@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 *     ?ReportException@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4MachineException@3@GG@Z
 *     ?ShouldTransitionToWorkerForState@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA_NAEBUSTATE_SPECIFICATION@3@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::ExecuteEventAction(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  __int64 result; // rax
  unsigned __int16 v6; // si
  SmFx::StateMachineEngine::StateMachineEngineImpl *v7; // rcx
  unsigned __int8 v8; // r8
  unsigned __int16 v9; // r10
  SmFx::StateMachineEngine::StateMachineEngineImpl *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 v15; // si
  SmFx::StateMachineEngine::StateMachineEngineImpl *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  char v21; // cl
  unsigned __int16 CurrentStateIndex; // ax
  __int128 v23; // [rsp+30h] [rbp-18h] BYREF

  switch ( *(_DWORD *)a2 )
  {
    case 3:
      v19 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(v19 + 8) )
      {
        v21 = *(_BYTE *)(v19 + 2);
        if ( (v21 & 2) != 0 && !*(_BYTE *)(a1 + 982) || (v21 & 1) != 0 && *(_BYTE *)(a1 + 983) )
        {
          result = 4LL;
          *(_OWORD *)(a1 + 960) = *(_OWORD *)a2;
        }
        else
        {
          CurrentStateIndex = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex((SmFx::StateMachineEngine::StateMachineEngineImpl *)a1);
          SmFx::StateMachineEngine::StateMachineEngineImpl::LogTransition(
            (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
            2u,
            CurrentStateIndex,
            *(_WORD *)(a2 + 4),
            *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * *(unsigned __int8 *)(a2 + 6)),
            *(_BYTE *)(a2 + 6));
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a2 + 8) + 8LL))(*(_QWORD *)(a1 + 896));
          return 1LL;
        }
      }
      else
      {
        v20 = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex((SmFx::StateMachineEngine::StateMachineEngineImpl *)a1);
        SmFx::StateMachineEngine::StateMachineEngineImpl::LogTransition(
          (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
          6u,
          v20,
          *(_WORD *)(a2 + 4),
          *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * *(unsigned __int8 *)(a2 + 6)),
          *(_BYTE *)(a2 + 6));
        return 1LL;
      }
      break;
    case 1:
      v18 = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex((SmFx::StateMachineEngine::StateMachineEngineImpl *)a1);
      SmFx::StateMachineEngine::StateMachineEngineImpl::ReportException(
        (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
        1u,
        *(_WORD *)(a2 + 4),
        v18);
      return 1LL;
    case 2:
      result = SmFx::StateMachineEngine::StateMachineEngineImpl::PopToStackDepth(a1, a2);
      if ( (_DWORD)result == 1 )
      {
        result = SmFx::StateMachineEngine::StateMachineEngineImpl::ExitCurrentState(a1, a2);
        if ( (_DWORD)result == 1 )
        {
          v15 = *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL);
          if ( !SmFx::StateMachineEngine::StateMachineEngineImpl::ShouldTransitionToWorkerForState(
                  (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
                  (const struct SmFx::STATE_SPECIFICATION *)(*(_QWORD *)(*(_QWORD *)(a1 + 888) + 24LL) + 16LL * v15)) )
          {
            v17 = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex(v16);
            SmFx::StateMachineEngine::StateMachineEngineImpl::LogTransition(
              (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
              1u,
              v17,
              *(_WORD *)(a2 + 4),
              v15,
              *(_BYTE *)(a2 + 6));
            *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * *(unsigned __int8 *)(a1 + 980) - 2) = v15;
            *(_BYTE *)(a1 + 981) = 0;
            return 2LL;
          }
LABEL_24:
          result = 3LL;
          *(_OWORD *)(a1 + 960) = *(_OWORD *)a2;
        }
      }
      break;
    case 4:
      v23 = *(_OWORD *)a2;
      while ( 1 )
      {
        result = SmFx::StateMachineEngine::StateMachineEngineImpl::PopToStackDepth(a1, (__int64)&v23);
        if ( (_DWORD)result != 1 )
        {
          break;
        }
        result = SmFx::StateMachineEngine::StateMachineEngineImpl::ExitCurrentState(a1, (__int64)&v23);
        if ( (_DWORD)result != 1 )
        {
          break;
        }
        SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentParentStateIndex((SmFx::StateMachineEngine::StateMachineEngineImpl *)a1);
        v11 = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex(v10);
        SmFx::StateMachineEngine::StateMachineEngineImpl::LogTransition(
          (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
          3u,
          v11,
          SWORD2(v23),
          v12,
          BYTE6(v23));
        *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * *(unsigned __int8 *)(a1 + 980) - 2) = 0;
        v13 = *((_QWORD *)&v23 + 1);
        --*(_BYTE *)(a1 + 980);
        *(_BYTE *)(a1 + 981) = 0;
        SmFx::StateMachineEngine::StateMachineEngineImpl::FindActionForEvent(
          (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
          *(_WORD *)(v13 + 2),
          (struct SmFx::StateMachineEngine::StateMachineEngineImpl::EVENT_ACTION *)&v23);
        v14 = v23;
        if ( (_DWORD)v23 != 4 )
        {
          if ( !*(_BYTE *)(a1 + 980) )
          {
            return 1LL;
          }
          if ( (_DWORD)v23 == 5 )
          {
            v14 = 1;
          }
          LODWORD(v23) = v14;
          return SmFx::StateMachineEngine::StateMachineEngineImpl::ExecuteEventAction(a1, &v23);
        }
      }
      break;
    case 6:
      v4 = SmFx::StateMachineEngine::StateMachineEngineImpl::GetCurrentStateIndex((SmFx::StateMachineEngine::StateMachineEngineImpl *)a1);
      if ( *(_BYTE *)(a1 + 980) == *(_BYTE *)(a1 + 864) )
      {
        SmFx::StateMachineEngine::StateMachineEngineImpl::ReportException(
          (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
          3u,
          0,
          v4);
        return 1LL;
      }
      v6 = **(_WORD **)(a2 + 8);
      if ( !SmFx::StateMachineEngine::StateMachineEngineImpl::ShouldTransitionToWorkerForState(
              (SmFx::StateMachineEngine::StateMachineEngineImpl *)a1,
              (const struct SmFx::STATE_SPECIFICATION *)(*(_QWORD *)(*(_QWORD *)(a1 + 888) + 24LL) + 16LL * v6)) )
      {
        SmFx::StateMachineEngine::StateMachineEngineImpl::LogTransition(v7, 5u, v9, 0, v6, v8);
        *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * (unsigned __int8)(*(_BYTE *)(a1 + 980))++) = v6;
        *(_BYTE *)(a1 + 981) = 0;
        return 2LL;
      }
      goto LABEL_24;
    default:
      return 1LL;
  }
  return result;
}
