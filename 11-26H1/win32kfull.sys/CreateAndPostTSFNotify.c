/*
 * XREFs of ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 * Callers:
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     xxxWindowEvent
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     DestroyNotify
 */

void __fastcall CreateAndPostTSFNotify(
        __int64 a1,
        struct tagWND *a2,
        int a3,
        int a4,
        struct tagTHREADINFO *a5,
        PETHREAD *a6,
        unsigned int a7)
{
  unsigned int v10; // r14d
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct tagNOTIFY *Notify; // rbx
  __int64 v16; // rdx
  _BYTE v17[24]; // [rsp+40h] [rbp-18h] BYREF

  v10 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  if ( *((_QWORD *)a5 + 58) )
  {
    if ( a5 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v13, v12) + 19840) )
    {
      Notify = CreateNotify(0LL, v10, a2, a3, a4, a6, a7, 1u);
      if ( Notify )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v14);
        *((_DWORD *)Notify + 14) |= 0xCu;
        if ( !(unsigned int)PostEventMessageEx(a5, *((struct tagQ **)a5 + 58), 0xCu, 0LL, 0, 0LL, (__int64)Notify, 0LL) )
        {
          DestroyNotify(Notify, v16);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
      }
    }
  }
}
