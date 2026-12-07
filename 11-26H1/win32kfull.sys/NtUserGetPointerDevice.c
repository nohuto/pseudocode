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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // ecx
  _BYTE v12[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, v5, v6, v7);
  if ( a1 && a2 )
  {
    if ( (unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v14, 0LL) )
    {
      ProbeForWrite(a2, 0x438uLL, 4u);
      GetPointerDeviceInfoProperties((__int64)a2, v14);
      goto LABEL_5;
    }
    v11 = 6;
  }
  else
  {
    v11 = 87;
  }
  v4 = 0;
  UserSetLastError(v11);
LABEL_5:
  if ( v12[0] )
  {
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
