/*
 * XREFs of DestroyMonitor
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     CleanupGDI
 * Callees:
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     ApiSetEditionHandleMoveSizeDataOnDestroyMonitor
 *     GreDeleteFastMutex
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     RIMOnDestroyMonitor
 */

__int64 __fastcall DestroyMonitor(struct tagMONITOR *a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 UserSessionState; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 result; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _DWORD *v32; // rax
  char *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 *i; // rax
  signed __int32 v37[10]; // [rsp+0h] [rbp-28h] BYREF
  char v38; // [rsp+30h] [rbp+8h] BYREF

  v38 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v38, v4);
  RIMOnDestroyMonitor(a1, v5, v6);
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 58104);
  if ( *(_QWORD *)(v10 + 104)
    && (v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 58104), *(struct tagMONITOR **)(v11 + 104) == a1) )
  {
    v34 = *((_QWORD *)a1 + 7);
    v13 = *(__int64 **)(W32GetUserSessionState(v11, v10, v12) + 58104);
    v14 = *v13;
    if ( v34 )
    {
      v35 = *(_QWORD *)(v34 + 48);
    }
    else
    {
      v35 = 0LL;
    }
    *(_QWORD *)(v14 + 16) = v35;
    v13[13] = v34;
  }
  else
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 58104);
    if ( *(_QWORD *)(v14 + 104) )
    {
      for ( i = (__int64 *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104) + 104LL) + 56LL);
            ;
            i = (__int64 *)(v14 + 56) )
      {
        v14 = *i;
        if ( !*i )
        {
          break;
        }
        if ( (struct tagMONITOR *)v14 == a1 )
        {
          v14 = *((_QWORD *)a1 + 7);
          v13 = (__int64 *)*(i - 2);
          if ( v14 )
          {
            v15 = *(_QWORD *)(v14 + 48);
          }
          else
          {
            v15 = 0LL;
          }
          v13[2] = v15;
          *i = v14;
          break;
        }
      }
    }
  }
  v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104);
  if ( a1 == *(struct tagMONITOR **)(v17 + 96) )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 58104);
    v22 = *(_QWORD *)(v20 + 104);
    if ( !v22 )
    {
      UserSessionState = W32GetUserSessionState(v20, v19, v21);
      v20 = *(_QWORD *)(UserSessionState + 72472);
      if ( (struct tagMONITOR *)v20 != a1 )
      {
        v22 = *(_QWORD *)(UserSessionState + 72472);
      }
    }
    v24 = *(_QWORD **)(W32GetUserSessionState(v20, v19, v21) + 58104);
    if ( v22 )
    {
      v25 = *(_QWORD *)(v22 + 48);
    }
    else
    {
      v25 = 0LL;
    }
    *(_QWORD *)(*v24 + 8LL) = v25;
    v24[12] = v22;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  _InterlockedOr(v37, 0);
  ApiSetEditionHandleMoveSizeDataOnDestroyMonitor((__int64)a1);
  result = HMMarkObjectDestroy(a1, v26, v27);
  if ( (_DWORD)result )
  {
    v32 = (_DWORD *)*((_QWORD *)a1 + 16);
    if ( v32 )
    {
      --*v32;
      v33 = (char *)*((_QWORD *)a1 + 16);
      if ( !*(_DWORD *)v33 )
      {
        GreDeleteFastMutex(v33);
      }
      *((_QWORD *)a1 + 16) = 0LL;
    }
    result = HMFreeObject(a1, v29, v31);
  }
  if ( v38 )
  {
    result = W32GetUserSessionState(v30, v29, v31);
    *(_QWORD *)(result + 20936) = 0LL;
  }
  return result;
}
