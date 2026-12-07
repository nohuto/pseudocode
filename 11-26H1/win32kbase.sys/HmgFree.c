/*
 * XREFs of HmgFree
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgFree(__int64 a1)
{
  unsigned int v1; // ebx
  char *v2; // rdi
  unsigned __int8 v3; // si
  unsigned int *v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  _ERESOURCE *v9; // [rsp+58h] [rbp+10h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = 0;
  v4 = *(unsigned int **)(W32GetSessionState(a1) + 88);
  SEMOBJ<20>::SEMOBJ<20>(&v9, v4);
  HANDLELOCK::HANDLELOCK(&v7, v4, v1, 1);
  if ( v8 )
  {
    v2 = (char *)HANDLELOCK::pObj((HANDLELOCK *)&v7);
    v3 = *(_BYTE *)(v7 + 14);
    HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v7);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
  SEMOBJ<20>::vUnlock(&v9, v5, v6);
  if ( v2 )
  {
    FreeObject((char **)v4, v2, v3);
  }
}
