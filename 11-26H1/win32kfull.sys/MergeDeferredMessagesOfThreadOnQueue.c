/*
 * XREFs of MergeDeferredMessagesOfThreadOnQueue
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     IsHiddenByInputService
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

__int64 __fastcall MergeDeferredMessagesOfThreadOnQueue(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r15
  int v3; // ebp
  __int64 v4; // r10
  __int64 v5; // r14
  BOOL v6; // eax
  int v7; // ecx
  struct tagQMSG *v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // r11
  _QWORD *v11; // r9
  __int64 v12; // rdx
  char v13; // r12
  char v14; // r13
  __int64 UserSessionState; // rax
  __int64 v16; // r9
  bool v17; // zf
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]

  result = a1;
  v2 = *(_QWORD *)(a1 + 464) + 40LL;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 48LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 64LL);
  while ( v5 )
  {
    if ( !v4 )
    {
      do
      {
        if ( *(_QWORD *)(v5 + 104) == result )
        {
          if ( !IsHiddenByInputService(v5) )
          {
            ++v3;
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
              WPP_RECORDER_AND_TRACE_SF_qiqdd(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
                *(void **)(UserSessionState + 70528),
                v18,
                v19,
                0x18u,
                (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
            }
          }
          RemoveQMsgFromDeferList((struct tagMLIST *)v2, (struct tagQMSG *)v5);
          *(_QWORD *)v5 = *(_QWORD *)v2;
          if ( *(_QWORD *)v2 )
          {
            *(_QWORD *)(*(_QWORD *)v2 + 8LL) = v5;
          }
          v17 = *(_QWORD *)(v2 + 8) == 0LL;
          *(_QWORD *)v2 = v5;
          if ( v17 )
          {
            *(_QWORD *)(v2 + 8) = v5;
          }
          result = a1;
          *(_QWORD *)(v5 + 8) = 0LL;
          v5 = v16;
        }
        else
        {
          v5 = *(_QWORD *)(v5 + 8);
        }
      }
      while ( v5 );
      break;
    }
    if ( *(_QWORD *)(v5 + 104) == result )
    {
      if ( *(_DWORD *)(v4 + 48) < *(_DWORD *)(v5 + 48) )
      {
        v6 = IsHiddenByInputService(v5);
        v7 = v3 + 1;
        v8 = (struct tagQMSG *)v5;
        v5 = *(_QWORD *)(v5 + 8);
        if ( v6 )
        {
          v7 = v3;
        }
        v3 = v7;
        RemoveQMsgFromDeferList((struct tagMLIST *)v2, v8);
        *v10 = *(_QWORD *)v4;
        *v11 = v4;
        if ( v4 == *(_QWORD *)(v2 + 8) )
        {
          *(_QWORD *)(v2 + 8) = v9;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v9;
        }
        *(_QWORD *)v4 = v9;
      }
      else
      {
        v4 = *(_QWORD *)(v4 + 8);
      }
      result = a1;
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  *(_DWORD *)(v2 + 16) += v3;
  return result;
}
