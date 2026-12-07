/*
 * XREFs of EditionGetUserObjectInformationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     _GetUserObjectInformation
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall EditionGetUserObjectInformationEntryPoint(
        HANDLE Handle,
        int a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG v12; // r8d
  int ULongFromUser; // eax
  __int64 v14; // rdx
  unsigned int UserObjectInformation; // ebx
  PVOID v16; // rcx
  __int64 v18[5]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Object; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v21; // [rsp+68h] [rbp-10h]

  LODWORD(v18[0]) = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20, v9, v10, v11);
  v12 = 4;
  if ( a2 != 1 )
  {
    v12 = 2;
  }
  ProbeForWrite(a3, a4, v12);
  if ( a5 )
  {
    ULongFromUser = RtlReadULongFromUser(a5);
    RtlWriteULongToUser(a5, ULongFromUser);
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) < 0 )
  {
    UserObjectInformation = 0;
  }
  else if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
  {
    UserObjectInformation = GetUserObjectInformation(Handle, a2, a3, a4, (int *)v18);
    SetHandleFlag((__int64)Handle, 2LL, 0LL);
    if ( a5 )
    {
      *a5 = v18[0];
    }
  }
  else
  {
    UserObjectInformation = 0;
    UserSetLastError(8);
  }
  v16 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v20[0] )
  {
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v16, v14);
  return UserObjectInformation;
}
