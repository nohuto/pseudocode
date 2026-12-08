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
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r15d
  unsigned int ULongFromUser; // eax
  unsigned int v13; // r12d
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  char v17[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+58h] [rbp-40h]
  __int64 v19; // [rsp+A0h] [rbp+8h] BYREF
  volatile void *Address; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v21; // [rsp+B8h] [rbp+20h] BYREF

  Address = a3;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v21, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v8);
  if ( !a1 || !a2 )
  {
    v7 = 0;
    UserSetLastError(87);
    goto LABEL_24;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v19, 0LL) )
  {
    v7 = 0;
    UserSetLastError(6);
    goto LABEL_21;
  }
  v11 = *(_DWORD *)(v19 + 400);
  if ( !a3 )
  {
    RtlWriteULongToUser(a2, v11);
    goto LABEL_21;
  }
  ULongFromUser = RtlReadULongFromUser(a2);
  if ( ULongFromUser < v11 )
  {
    RtlWriteULongToUser(a2, v11);
    v7 = 0;
    UserSetLastError(122);
    goto LABEL_21;
  }
  v13 = ULongFromUser - *(_DWORD *)(v19 + 1060);
  v14 = 28LL * ULongFromUser;
  v21 = v14;
  if ( v14 <= 0xFFFFFFFF && v13 )
  {
    if ( (unsigned int)v14 >= 0x2710000 )
    {
LABEL_12:
      v7 = 0;
      UserSetLastError(8);
      goto LABEL_21;
    }
    ProbeForWrite(Address, 28 * v11, 8u);
    if ( 28 * v11 - 1 > 0x270FFFF )
    {
      v7 = 0;
      UserSetLastError(1359);
      goto LABEL_21;
    }
    v15 = Win32AllocPoolZInit(28 * v11, 1668313941LL);
    v6 = (volatile void *)v15;
    if ( !v15 )
    {
      goto LABEL_12;
    }
    v7 = RIMGetPointerDeviceProperties(v19, v11, v15, v13);
    if ( v7 )
    {
      RtlCopyVolatileMemory(Address, v6, 28 * v11);
      RtlWriteULongToUser(a2, v11);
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
  if ( v17[0] )
  {
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v7;
}
