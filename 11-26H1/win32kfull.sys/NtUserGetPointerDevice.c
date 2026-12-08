/*
 * XREFs of NtUserGetPointerDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetPointerDeviceInfoProperties
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDevice(__int64 a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v9; // ecx
  _BYTE v10[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v5);
  if ( a1 && a2 )
  {
    if ( (unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v12, 0LL) )
    {
      ProbeForWrite(a2, 0x438uLL, 4u);
      GetPointerDeviceInfoProperties((__int64)a2, v12);
      goto LABEL_5;
    }
    v9 = 6;
  }
  else
  {
    v9 = 87;
  }
  v4 = 0;
  UserSetLastError(v9);
LABEL_5:
  if ( v10[0] )
  {
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
