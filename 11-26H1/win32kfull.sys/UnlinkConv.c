/*
 * XREFs of ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 * Callers:
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 * Callees:
 *     _GetProp
 *     InternalRemoveProp
 *     InternalSetProp
 */

struct tagDDECONV *__fastcall UnlinkConv(struct tagDDECONV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9
  __int64 Prop; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD v20[3]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)a1 + 20) |= 0x1000u;
  if ( !*((_QWORD *)a1 + 5) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(*((_QWORD *)a1 + 5), *(unsigned __int16 *)(UserSessionState + 42520), 1LL, v6);
  if ( !Prop )
  {
    return 0LL;
  }
  v11 = 0LL;
  while ( (struct tagDDECONV *)Prop != a1 )
  {
    v11 = Prop;
    Prop = *(_QWORD *)(Prop + 24);
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v13 = (__int64 *)((char *)a1 + 24);
  if ( v11 )
  {
    v20[0] = v11 + 24;
    v20[1] = *v13;
    HMAssignmentLock((__int64)v20, 0LL);
  }
  else
  {
    v14 = *v13;
    v15 = W32GetUserSessionState(0LL, v8, v9, v10);
    v17 = *((_QWORD *)a1 + 5);
    v18 = *(unsigned __int16 *)(v15 + 42520);
    if ( v14 )
    {
      InternalSetProp(v17, v18, v14, 1LL);
    }
    else
    {
      InternalRemoveProp(v17, v18, 1LL, v16);
    }
  }
  v19 = HMAssignmentUnlock((__int64)a1 + 24);
  HMUnlockObject((__int64)a1);
  return (struct tagDDECONV *)v19;
}
