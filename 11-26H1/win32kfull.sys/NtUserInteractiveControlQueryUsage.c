/*
 * XREFs of NtUserInteractiveControlQueryUsage
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetReportExtendedUsage@InteractiveControlManager@@QEAAJKKGGGPEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     RtlWriteULongToUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserInteractiveControlQueryUsage(
        unsigned int a1,
        USHORT a2,
        unsigned __int16 a3,
        USAGE a4,
        _DWORD *Address)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  InteractiveControlManager *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16[6]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-20h] BYREF

  v16[0] = 0;
  v9 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  ProbeForWrite(Address, 4uLL, 4u);
  v12 = InteractiveControlManager::Instance(v11, v10);
  if ( (int)InteractiveControlManager::GetReportExtendedUsage(v12, (unsigned __int16)a1, HIWORD(a1), a3, a2, a4, v16) < 0 )
  {
    v9 = 0;
  }
  else
  {
    RtlWriteULongToUser(Address, v16[0]);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v9;
}
