/*
 * XREFs of ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 *     GreDeleteFastMutex
 */

__int64 __fastcall CTouchProcessor::UnInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  char *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v20; // rbx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3248) )
  {
    DelayZonePalmRejection::Uninitialize(v4, v3, v5);
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    v14 = UserSessionState;
    v15 = *(char **)(UserSessionState + 20448);
    if ( v15 )
    {
      VirtualTouchpadProcessor::~VirtualTouchpadProcessor(*(struct VPTPTouchpad ***)(UserSessionState + 20448));
      GreDeleteFastMutex(v15);
      *(_QWORD *)(v14 + 20448) = 0LL;
    }
    v16 = W32GetUserSessionState(v12, v11, v13);
    v20 = *(char **)(v16 + 3248);
    if ( v20 )
    {
      CTouchProcessor::~CTouchProcessor(*(CTouchProcessor **)(v16 + 3248));
      GreDeleteFastMutex(v20);
    }
    *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 3248) = 0LL;
  }
  return 0LL;
}
