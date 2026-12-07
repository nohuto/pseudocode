/*
 * XREFs of ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 * Callers:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     HMValidateHandleNoSecure
 *     IsAdaptiveQueueDetachExempted
 *     IsPointerInputMessageWithState
 */

void __fastcall PostInputMessage_PostWork(
        struct tagQ *this,
        struct tagWND *a2,
        unsigned int a3,
        int a4,
        struct tagQMSG *a5,
        const struct PostInputOptions *a6)
{
  unsigned int *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  _SLIST_HEADER *v20; // rcx
  char v21; // bp
  _QWORD *v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  _KEVENT *v32; // rcx
  __int64 v33; // rax

  v10 = (unsigned int *)((char *)a5 + 100);
  if ( IsPointerInputMessageWithState(a3) )
  {
    UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
    CTouchProcessor::MarkPointerMessageGenerated(
      *(_QWORD *)(UserSessionState + 3248),
      a3,
      *((_QWORD *)a5 + 5),
      (unsigned int)-__CFSHR__(*v10, 6),
      (__int64)a5);
  }
  if ( (unsigned int)IsMiPMouseMessage(a3) )
  {
    v16 = *((_QWORD *)a6 + 1);
    if ( v16 )
    {
      if ( (unsigned int)IsGenuineMouseInput(v16) )
      {
        *v10 |= 0x400u;
        if ( a2 )
        {
          v17 = InputTransform::OnInput(a2, *((struct tagWND **)a5 + 19));
          *v10 = (v17 << 12) ^ (*v10 ^ (v17 << 12)) & 0xFFFFEFFF;
        }
      }
    }
  }
  v18 = *((_QWORD *)a6 + 1);
  if ( v18 && *(_DWORD *)(v18 + 4) == 2 )
  {
    if ( a3 != 255 )
    {
      return;
    }
    goto LABEL_11;
  }
  if ( a3 == 255 )
  {
LABEL_11:
    v19 = HMValidateHandleNoSecure(a4, 18);
    v20 = *(_SLIST_HEADER **)(v19 + 16);
    *(_DWORD *)(v19 + 48) &= ~1u;
    ExpInterlockedPushEntrySList(v20 + 72, (PSLIST_ENTRY)(v19 + 32));
    return;
  }
  if ( tagQ::AreMultipleThreadsAttached(this) )
  {
    v21 = 0;
    if ( a2 && (v22 = (_QWORD *)*((_QWORD *)a2 + 2), a2 == (struct tagWND *)v22[205]) )
    {
      v21 = 1;
    }
    else
    {
      v23 = *((_QWORD *)this + 18);
      if ( !v23 )
      {
        return;
      }
      v22 = *(_QWORD **)(v23 + 16);
      if ( v23 != v22[205] )
      {
        return;
      }
    }
    if ( v22 && !(unsigned int)IsAdaptiveQueueDetachExempted((__int64)v22) )
    {
      v24 = a3 - 260;
      if ( !v24 )
      {
        goto LABEL_37;
      }
      v25 = v24 - 253;
      if ( !v25 )
      {
        goto LABEL_37;
      }
      v26 = v25 - 3;
      if ( !v26 )
      {
        goto LABEL_37;
      }
      v27 = v26 - 3;
      if ( !v27 )
      {
        goto LABEL_37;
      }
      v28 = v27 - 3;
      if ( !v28 )
      {
        goto LABEL_37;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        goto LABEL_37;
      }
      v30 = v29 - 3;
      if ( !v30 )
      {
        goto LABEL_37;
      }
      v31 = v30 - 55;
      if ( v31 )
      {
        if ( v31 != 1 )
        {
          return;
        }
        goto LABEL_37;
      }
      if ( v21 )
      {
        v32 = *(_KEVENT **)(*((_QWORD *)a2 + 2) + 1632LL);
LABEL_34:
        KeSetEvent(v32, 1, 0);
        return;
      }
      v33 = v22[88];
      if ( v33 )
      {
        if ( (*(_DWORD *)(v33 + 200) & 0x8000) != 0 )
        {
LABEL_37:
          v32 = (_KEVENT *)v22[204];
          goto LABEL_34;
        }
      }
    }
  }
}
