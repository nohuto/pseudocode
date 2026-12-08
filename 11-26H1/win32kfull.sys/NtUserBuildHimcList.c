/*
 * XREFs of NtUserBuildHimcList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_BuildHimcList@@YAIPEBUtagTHREADINFO@@IV?$UserModePointer@PEAUHIMC__@@@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlWriteULongToUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserBuildHimcList(unsigned int a1, unsigned int a2, volatile void *a3, _DWORD *a4)
{
  __int64 v6; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rax
  struct tagTHREADINFO *v13; // rsi
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-28h]
  char v20; // [rsp+44h] [rbp-24h]
  _BYTE v21[24]; // [rsp+48h] [rbp-20h] BYREF

  v6 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v18, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v8);
  if ( (**(_DWORD **)(W32GetUserSessionState(v10, v9) + 21040) & 4) != 0 )
  {
    if ( a1 )
    {
      if ( a1 == -1 )
      {
        v13 = 0LL;
      }
      else
      {
        v12 = PtiFromThreadId(a1);
        v13 = (struct tagTHREADINFO *)v12;
        if ( !v12 || !*(_QWORD *)(v12 + 488) )
        {
          v11 = -1073741811;
          goto LABEL_13;
        }
        if ( *(_QWORD *)(v12 + 488) != *((_QWORD *)PtiCurrent() + 61) )
        {
          v11 = -1073741790;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v13 = PtiCurrent();
    }
    ProbeForWrite(a3, 8 * v6, 4u);
    ProbeForWrite(a4, 4uLL, 1u);
    v14 = _BuildHimcList((__int64)v13, v6, (__int64)a3);
    v11 = (unsigned int)v6 < v14 ? 0xC0000023 : 0;
    LODWORD(v18[0]) = v11;
    v18[3] = (__int64)a4;
    v20 = 0;
    RtlWriteULongToUser(a4, v14);
    v19 = v14;
    v20 = 1;
    goto LABEL_13;
  }
  UserSetLastError(120);
  v11 = -1073741823;
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v11;
}
