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
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[48]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0LL;
  PointerDeviceCursors = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v7, v8, v9);
  if ( !a1 || !a2 )
  {
    v10 = 87;
    goto LABEL_13;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v16, 0LL) )
  {
    v10 = 6;
LABEL_13:
    PointerDeviceCursors = 0;
    UserSetLastError(v10);
    goto LABEL_14;
  }
  v11 = *(unsigned int *)(v16 + 1052);
  if ( a3 )
  {
    if ( (unsigned int)RtlReadULongFromUser(a2) >= (unsigned int)v11 )
    {
      ProbeForWrite(a3, 8 * v11, 8u);
      PointerDeviceCursors = GetPointerDeviceCursors(v16, v11, (__int64)a3);
      if ( PointerDeviceCursors )
      {
        RtlWriteULongToUser(a2, v11);
      }
    }
    else
    {
      RtlWriteULongToUser(a2, v11);
      PointerDeviceCursors = 0;
      UserSetLastError(122);
    }
  }
  else
  {
    RtlWriteULongToUser(a2, v11);
  }
LABEL_14:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return PointerDeviceCursors;
}
