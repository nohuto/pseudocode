/*
 * XREFs of ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 */

void __fastcall InteractiveControlDefaultScroller::Reset(
        InteractiveControlDefaultScroller *this,
        struct tagWND *a2,
        __int64 a3)
{
  _DWORD *UserSessionState; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  _BYTE *v33; // rdi
  char v34; // al
  __int64 v35; // rcx
  char *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // ebx
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 v44; // rax

  UserSessionState = (_DWORD *)W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3);
  v10 = *((unsigned int *)InteractiveControlManager::Instance(v7, v6, v8, v9) + 55);
  UserSessionState[4542] = v10;
  v14 = *((unsigned int *)InteractiveControlManager::Instance(v12, v11, v10, v13) + 57);
  UserSessionState[4544] = v14;
  UserSessionState[4546] = 0;
  UserSessionState[4548] = 0;
  v18 = *((unsigned int *)InteractiveControlManager::Instance(v16, v15, v14, v17) + 59);
  UserSessionState[4543] = v18;
  v22 = *((unsigned int *)InteractiveControlManager::Instance(v18, v19, v20, v21) + 61);
  UserSessionState[4545] = v22;
  v26 = *((unsigned int *)InteractiveControlManager::Instance(v22, v23, v24, v25) + 63);
  UserSessionState[4547] = v26;
  v35 = *((unsigned int *)InteractiveControlManager::Instance(v26, v27, v28, v29) + 65);
  UserSessionState[4549] = v35;
  v33 = *(_BYTE **)(*((_QWORD *)a2 + 2) + 456LL);
  v34 = v33[1009];
  *((_BYTE *)this + 52) = v34;
  LOBYTE(v35) = v33[1008];
  *((_BYTE *)this + 53) = v35;
  if ( !v34 )
  {
    if ( (_BYTE)v35 )
    {
      *((_BYTE *)this + 52) = 2;
    }
    else
    {
      *((_WORD *)this + 26) = 258;
    }
    goto LABEL_6;
  }
  if ( v34 == 2 )
  {
LABEL_6:
    v36 = (char *)InteractiveControlManager::Instance(v35, v30, v31, v32) + 204;
    goto LABEL_8;
  }
  v36 = (char *)InteractiveControlManager::Instance(v35, v30, v31, v32) + 212;
LABEL_8:
  v41 = *(_DWORD *)v36;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v42 = *((unsigned int *)InteractiveControlManager::Instance(v38, v37, v39, v40) + 45);
  }
  else
  {
    v42 = v41;
  }
  v43 = (unsigned __int8)v33[1010];
  if ( v43 <= (unsigned int)v42 )
  {
    if ( *((_DWORD *)this + 14) == 1 )
    {
      v43 = *((_DWORD *)InteractiveControlManager::Instance(v42, v37, v39, v40) + 45);
    }
    else
    {
      v43 = v41;
    }
  }
  *((_DWORD *)this + 12) = v43;
  v44 = *((_QWORD *)this + 1);
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_QWORD *)this + 5) = v44;
  *((_QWORD *)this + 2) = v44;
  *((_DWORD *)this + 8) = 0;
  InteractiveControlDefaultScroller::SetBallisticsLevel(this, 0LL, 1LL, v40);
}
