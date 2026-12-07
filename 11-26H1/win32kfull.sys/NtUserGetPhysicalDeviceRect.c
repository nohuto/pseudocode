/*
 * XREFs of NtUserGetPhysicalDeviceRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPhysicalDeviceRect(__int64 a1, volatile void *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  volatile void *v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = a2;
  v4 = 0;
  v13 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, v5, v6, v7);
  if ( !a1 || !a2 )
  {
    v8 = 87;
    goto LABEL_7;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v13, 0LL) )
  {
    v8 = 6;
LABEL_7:
    UserSetLastError(v8);
    goto LABEL_8;
  }
  UserModePointer<tagRECT>::Write<tagRECT>(&v14, (volatile void *)(v13 + 140));
  v4 = 1;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v4;
}
