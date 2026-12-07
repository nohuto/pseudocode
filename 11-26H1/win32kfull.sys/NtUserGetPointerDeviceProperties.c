/*
 * XREFs of NtUserGetPointerDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceProperties(__int64 a1, unsigned int *a2, volatile void *a3)
{
  volatile void *v6; // r14
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned int ULongFromUser; // eax
  unsigned int v15; // r12d
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  char v19[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF
  volatile void *Address; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v23; // [rsp+B8h] [rbp+20h] BYREF

  Address = a3;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v23, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v8, v9, v10);
  if ( !a1 || !a2 )
  {
    v7 = 0;
    UserSetLastError(87);
    goto LABEL_24;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v21, 0LL) )
  {
    v7 = 0;
    UserSetLastError(6);
    goto LABEL_21;
  }
  v13 = *(_DWORD *)(v21 + 400);
  if ( !a3 )
  {
    RtlWriteULongToUser(a2, v13);
    goto LABEL_21;
  }
  ULongFromUser = RtlReadULongFromUser(a2);
  if ( ULongFromUser < v13 )
  {
    RtlWriteULongToUser(a2, v13);
    v7 = 0;
    UserSetLastError(122);
    goto LABEL_21;
  }
  v15 = ULongFromUser - *(_DWORD *)(v21 + 1060);
  v16 = 28LL * ULongFromUser;
  v23 = v16;
  if ( v16 <= 0xFFFFFFFF && v15 )
  {
    if ( (unsigned int)v16 >= 0x2710000 )
    {
LABEL_12:
      v7 = 0;
      UserSetLastError(8);
      goto LABEL_21;
    }
    ProbeForWrite(Address, 28 * v13, 8u);
    if ( 28 * v13 - 1 > 0x270FFFF )
    {
      v7 = 0;
      UserSetLastError(1359);
      goto LABEL_21;
    }
    v17 = Win32AllocPoolZInit(28 * v13, 1668313941LL);
    v6 = (volatile void *)v17;
    if ( !v17 )
    {
      goto LABEL_12;
    }
    v7 = RIMGetPointerDeviceProperties(v21, v13, v17, v15);
    if ( v7 )
    {
      RtlCopyVolatileMemory(Address, v6, 28 * v13);
      RtlWriteULongToUser(a2, v13);
      goto LABEL_21;
    }
  }
  v7 = 0;
  UserSetLastError(87);
LABEL_21:
  if ( v6 )
  {
    Win32FreePool((void *)v6);
  }
LABEL_24:
  if ( v19[0] )
  {
    --*(_DWORD *)(v20 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v7;
}
