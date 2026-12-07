/*
 * XREFs of NtUserGetClassName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

ULONG NtUserGetClassName(HWND WindowHandle, BOOL RealClassName, PUNICODE_STRING ClassName)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  ULONG AtomName; // edi
  volatile void *ULong64FromUser; // r14
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int16 v14; // si
  int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // rbx
  int ULongFromUser; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v20, 1LL);
  v8 = ValidateHwnd((__int64)WindowHandle);
  AtomName = 0;
  if ( v8 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)&ClassName->Length);
    ULong64FromUser = (volatile void *)RtlReadULong64FromUser(&ClassName->Buffer);
    ProbeForWrite(ULong64FromUser, HIWORD(ULongFromUser), 2u);
    v13 = *(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL);
    v14 = *(_WORD *)(v13 + 2);
    if ( RealClassName )
    {
      v15 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
      if ( v15 )
      {
        if ( v15 == 694 )
        {
          LODWORD(v20) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9824);
        }
        v16 = v15 - 666;
        if ( v16 < 0x1F )
        {
          _mm_lfence();
          v17 = byte_14036E670[v16];
          if ( (_BYTE)v17 != 25 && (_BYTE)v17 != 22 )
          {
            v14 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v11, v12) + 21040) + 2 * v17 + 868);
          }
        }
      }
    }
    AtomName = UserGetAtomName(v14, (__int64)ULong64FromUser, HIWORD(ULongFromUser) >> 1);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return AtomName;
}
