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
  ULONG v10; // r8d
  int ULongFromUser; // eax
  __int64 v12; // rdx
  unsigned int UserObjectInformation; // ebx
  PVOID v14; // rcx
  __int64 v16[5]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Object; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v19; // [rsp+68h] [rbp-10h]

  LODWORD(v16[0]) = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v9);
  v10 = 4;
  if ( a2 != 1 )
  {
    v10 = 2;
  }
  ProbeForWrite(a3, a4, v10);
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
    UserObjectInformation = GetUserObjectInformation(Handle, a2, a3, a4, (int *)v16);
    SetHandleFlag((__int64)Handle, 2LL, 0LL);
    if ( a5 )
    {
      *a5 = v16[0];
    }
  }
  else
  {
    UserObjectInformation = 0;
    UserSetLastError(8);
  }
  v14 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v12);
  return UserObjectInformation;
}
