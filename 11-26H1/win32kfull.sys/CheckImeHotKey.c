/*
 * XREFs of ?CheckImeHotKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAUtagQ@@I_J@Z
 * Callers:
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 */

struct _tagIMEHOTKEYOBJ *__fastcall CheckImeHotKey(struct tagQ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  int v5; // esi
  int v7; // ebp
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct _tagIMEHOTKEYOBJ *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // ebx
  unsigned int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx

  v4 = a3;
  v5 = a2;
  if ( (a3 & 0x80000000) != 0 )
  {
    v7 = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 15320) != (_DWORD)a2 )
    {
      *(_DWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 15320) = 0;
      return 0LL;
    }
    *(_DWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 15320) = 0;
  }
  else
  {
    v7 = 0;
  }
  v8 = (*((_BYTE *)a1 + 440) & 4) != 0 ? 0x4004 : 0;
  LOBYTE(a2) = -(*((_BYTE *)a1 + 440) & 1);
  v9 = ((*((_BYTE *)a1 + 440) & 1) != 0 ? 0x8004 : 0) | v8 | ((*((_BYTE *)a1 + 440) & 0x10) != 0 ? 0x8002 : 0) | ((*((_BYTE *)a1 + 440) & 0x40) != 0 ? 0x4002 : 0) | ((*((_BYTE *)a1 + 441) & 1) != 0 ? 0x8001 : 0) | ((*((_BYTE *)a1 + 441) & 4) != 0 ? 0x4001 : 0);
  if ( (unsigned int)(v5 - 16) <= 2 )
  {
    v21 = ((*((_BYTE *)a1 + 440) & 1) != 0 ? 4 : 0) | ((*((_BYTE *)a1 + 440) & 4) != 0 ? 4 : 0) | ((*((_BYTE *)a1 + 440) & 0x10) != 0
                                                                                                 ? 2
                                                                                                 : 0) | ((*((_BYTE *)a1 + 440) & 0x40) != 0 ? 2 : 0) | ((*((_BYTE *)a1 + 441) & 1) != 0 || (*((_BYTE *)a1 + 441) & 4) != 0);
    v22 = (v9 & 5) + ((v21 >> 1) & 5);
    v10 = v22 & 3;
    if ( (_DWORD)v10 + (v22 >> 2) == 1 && (v4 & 0x40000000) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v10, a2, a3, a4) + 15324) = v21;
    }
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v8, a2, a3, a4) + 15324) = 0;
  }
  UserSessionState = W32GetUserSessionState(v10, a2, a3, a4);
  result = FindImeHotKeyByKey(
             *(struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13952),
             v9 & 0xF,
             (unsigned __int16)v9 & 0xC000,
             v5);
  v16 = result;
  if ( !result )
  {
    return 0LL;
  }
  v23 = *((unsigned int *)result + 4);
  if ( v7 )
  {
    v24 = v23 & 0x40801;
    v25 = 0LL;
    LOBYTE(v13) = (v23 & 0x20802) != 133122 && (v23 & 0x10804) != 67588;
    if ( (_DWORD)v24 != 264193 )
    {
      v25 = (unsigned __int8)v13;
    }
    if ( (_BYTE)v25 )
    {
      if ( (v23 & 0x800) != 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v25 = *(unsigned int *)(W32GetUserSessionState(v25, v13, v24, v23) + 15324);
      if ( (_DWORD)v25 == (*((_DWORD *)v16 + 4) & 7) )
      {
LABEL_21:
        *(_DWORD *)(W32GetUserSessionState(v25, v13, v24, v23) + 15324) = 0;
        return v16;
      }
    }
    return 0LL;
  }
  if ( (v23 & 0x800) != 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v14, v13, v15, v23) + 15320) = v5;
    return 0LL;
  }
  return result;
}
