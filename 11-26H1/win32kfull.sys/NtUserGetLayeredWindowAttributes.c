/*
 * XREFs of NtUserGetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetLayeredWindowAttributes
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetLayeredWindowAttributes(HWND WindowHandle, COLORREF *Key, PBYTE Alpha, PULONG Flags)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdi
  int LayeredWindowAttributes; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  BYTE v17[4]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v19[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20[3]; // [rsp+40h] [rbp-18h] BYREF

  v18 = 0;
  v17[0] = 0;
  v19[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v20, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20, v8, v9, v10);
  v11 = ValidateHwnd((__int64)WindowHandle);
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_2;
  }
  if ( (unsigned int)IsWindowDesktopComposed(v11) && (*(_DWORD *)(*(_QWORD *)(v12 + 40) + 232LL) & 2) != 0 )
  {
    UserSetLastError(87);
LABEL_2:
    LayeredWindowAttributes = 0;
    goto LABEL_13;
  }
  LayeredWindowAttributes = GetLayeredWindowAttributes((Gre::Base **)v12, (unsigned int *)&v18, v17, v19);
  if ( LayeredWindowAttributes )
  {
    if ( Key )
    {
      RtlWriteULongToUser(Key, v18);
    }
    if ( Alpha )
    {
      RtlWriteUCharToUser(Alpha, v17[0]);
    }
    if ( Flags )
    {
      RtlWriteULongToUser(Flags, v19[0] & 3);
    }
  }
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v15, v14);
  return LayeredWindowAttributes;
}
