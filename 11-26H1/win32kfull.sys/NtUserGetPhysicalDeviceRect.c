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
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  volatile void *v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v4 = 0;
  v11 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v5);
  if ( !a1 || !a2 )
  {
    v6 = 87;
    goto LABEL_7;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v11, 0LL) )
  {
    v6 = 6;
LABEL_7:
    UserSetLastError(v6);
    goto LABEL_8;
  }
  UserModePointer<tagRECT>::Write<tagRECT>(&v12, (volatile void *)(v11 + 140));
  v4 = 1;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
