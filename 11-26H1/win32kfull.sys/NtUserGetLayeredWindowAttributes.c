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
  __int64 v9; // rax
  __int64 v10; // rdi
  int LayeredWindowAttributes; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  BYTE v15[4]; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v17[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18[3]; // [rsp+40h] [rbp-18h] BYREF

  v16 = 0;
  v15[0] = 0;
  v17[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v18, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v8);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_2;
  }
  if ( (unsigned int)IsWindowDesktopComposed(v9) && (*(_DWORD *)(*(_QWORD *)(v10 + 40) + 232LL) & 2) != 0 )
  {
    UserSetLastError(87);
LABEL_2:
    LayeredWindowAttributes = 0;
    goto LABEL_13;
  }
  LayeredWindowAttributes = GetLayeredWindowAttributes((Gre::Base **)v10, (unsigned int *)&v16, v15, v17);
  if ( LayeredWindowAttributes )
  {
    if ( Key )
    {
      RtlWriteULongToUser(Key, v16);
    }
    if ( Alpha )
    {
      RtlWriteUCharToUser(Alpha, v15[0]);
    }
    if ( Flags )
    {
      RtlWriteULongToUser(Flags, v17[0] & 3);
    }
  }
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v13, v12);
  return LayeredWindowAttributes;
}
