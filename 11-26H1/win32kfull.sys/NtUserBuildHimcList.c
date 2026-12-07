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
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // edi
  __int64 v15; // rax
  struct tagTHREADINFO *v16; // rsi
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-28h]
  char v23; // [rsp+44h] [rbp-24h]
  _BYTE v24[24]; // [rsp+48h] [rbp-20h] BYREF

  v6 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v21, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v8, v9, v10);
  if ( (**(_DWORD **)(W32GetUserSessionState(v12, v11, v13) + 21040) & 4) != 0 )
  {
    if ( a1 )
    {
      if ( a1 == -1 )
      {
        v16 = 0LL;
      }
      else
      {
        v15 = PtiFromThreadId(a1);
        v16 = (struct tagTHREADINFO *)v15;
        if ( !v15 || !*(_QWORD *)(v15 + 488) )
        {
          v14 = -1073741811;
          goto LABEL_13;
        }
        if ( *(_QWORD *)(v15 + 488) != *((_QWORD *)PtiCurrent() + 61) )
        {
          v14 = -1073741790;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v16 = PtiCurrent();
    }
    ProbeForWrite(a3, 8 * v6, 4u);
    ProbeForWrite(a4, 4uLL, 1u);
    v17 = _BuildHimcList((__int64)v16, v6, (__int64)a3);
    v14 = (unsigned int)v6 < v17 ? 0xC0000023 : 0;
    LODWORD(v21[0]) = v14;
    v21[3] = (__int64)a4;
    v23 = 0;
    RtlWriteULongToUser(a4, v17);
    v22 = v17;
    v23 = 1;
    goto LABEL_13;
  }
  UserSetLastError(120);
  v14 = -1073741823;
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
  UserSessionSwitchLeaveCrit(v19, v18);
  return v14;
}
