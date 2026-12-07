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
  __int64 v12; // r8
  __int64 v13; // r9
  InteractiveControlManager *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18[6]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19[3]; // [rsp+58h] [rbp-20h] BYREF

  v18[0] = 0;
  v9 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v19, 1LL);
  ProbeForWrite(Address, 4uLL, 4u);
  v14 = InteractiveControlManager::Instance(v11, v10, v12, v13);
  if ( (int)InteractiveControlManager::GetReportExtendedUsage(v14, (unsigned __int16)a1, HIWORD(a1), a3, a2, a4, v18) < 0 )
  {
    v9 = 0;
  }
  else
  {
    RtlWriteULongToUser(Address, v18[0]);
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return v9;
}
