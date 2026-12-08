/*
 * XREFs of NtUserGetPointerDeviceCursors
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetPointerDeviceCursors
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceCursors(__int64 a1, unsigned int *a2, volatile void *a3)
{
  int PointerDeviceCursors; // edi
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[48]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v14 = 0LL;
  PointerDeviceCursors = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v7);
  if ( !a1 || !a2 )
  {
    v8 = 87;
    goto LABEL_13;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v14, 0LL) )
  {
    v8 = 6;
LABEL_13:
    PointerDeviceCursors = 0;
    UserSetLastError(v8);
    goto LABEL_14;
  }
  v9 = *(unsigned int *)(v14 + 1052);
  if ( a3 )
  {
    if ( (unsigned int)RtlReadULongFromUser(a2) >= (unsigned int)v9 )
    {
      ProbeForWrite(a3, 8 * v9, 8u);
      PointerDeviceCursors = GetPointerDeviceCursors(v14, v9, (__int64)a3);
      if ( PointerDeviceCursors )
      {
        RtlWriteULongToUser(a2, v9);
      }
    }
    else
    {
      RtlWriteULongToUser(a2, v9);
      PointerDeviceCursors = 0;
      UserSetLastError(122);
    }
  }
  else
  {
    RtlWriteULongToUser(a2, v9);
  }
LABEL_14:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
  UserSessionSwitchLeaveCrit(v11, v10);
  return PointerDeviceCursors;
}
