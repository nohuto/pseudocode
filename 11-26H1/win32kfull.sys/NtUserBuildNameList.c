/*
 * XREFs of NtUserBuildNameList
 * Callers:
 *     <none>
 * Callees:
 *     ??$WriteMember@KUtagNAMELIST@@U1@@?$UserModePointer@UtagNAMELIST@@@@QEAAXPEQtagNAMELIST@@KAEBK@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _BuildNameList
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

NTSTATUS NtUserBuildNameList(
        HWINSTA WindowStationHandle,
        ULONG NameListInformationLength,
        PVOID NameListInformation,
        PULONG ReturnLength)
{
  SIZE_T v6; // r14
  __int64 v8; // rdx
  PVOID v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  PVOID Object; // [rsp+28h] [rbp-50h] BYREF
  PULONG v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  char v16; // [rsp+3Ch] [rbp-3Ch]
  int v17; // [rsp+88h] [rbp+10h] BYREF
  PVOID v18; // [rsp+90h] [rbp+18h] BYREF

  v18 = NameListInformation;
  v6 = NameListInformationLength;
  v17 = 0;
  Object = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( (unsigned int)v6 >= 0xC )
  {
    ProbeForWrite(ReturnLength, 4uLL, 1u);
    ProbeForWrite(NameListInformation, v6, 4u);
    if ( WindowStationHandle )
    {
      LOBYTE(v10) = 1;
      LODWORD(WindowStationHandle) = ValidateHwinsta((__int64)WindowStationHandle, v10, 1LL, (__int64)&Object);
    }
    if ( (int)WindowStationHandle >= 0 )
    {
      LODWORD(WindowStationHandle) = BuildNameList((__int64)Object, NameListInformation, v6, &v17);
      v14 = ReturnLength;
      v16 = 0;
      RtlWriteULongToUser(ReturnLength, v17);
      v15 = v17;
      v16 = 1;
      v9 = Object;
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v14 = (PULONG)((char *)NameListInformation + 8);
      RtlWriteUShortToUser((_WORD *)NameListInformation + 4, 0);
      LODWORD(v12) = 1;
      UserModePointer<tagNAMELIST>::WriteMember<unsigned long,tagNAMELIST,tagNAMELIST>(&v18, 0, (int *)&v12);
    }
  }
  else
  {
    LODWORD(WindowStationHandle) = -1073741816;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return (int)WindowStationHandle;
}
