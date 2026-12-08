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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // si
  int v14; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rbx
  int ULongFromUser; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL);
  v8 = ValidateHwnd((__int64)WindowHandle);
  AtomName = 0;
  if ( v8 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)&ClassName->Length);
    ULong64FromUser = (volatile void *)RtlReadULong64FromUser(&ClassName->Buffer);
    ProbeForWrite(ULong64FromUser, HIWORD(ULongFromUser), 2u);
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL);
    v13 = *(_WORD *)(v12 + 2);
    if ( RealClassName )
    {
      v14 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
      if ( v14 )
      {
        if ( v14 == 694 )
        {
          LODWORD(v19) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9824);
        }
        v15 = v14 - 666;
        if ( v15 < 0x1F )
        {
          _mm_lfence();
          v16 = byte_14036E670[v15];
          if ( (_BYTE)v16 != 25 && (_BYTE)v16 != 22 )
          {
            v13 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040) + 2 * v16 + 868);
          }
        }
      }
    }
    AtomName = UserGetAtomName(v13, (__int64)ULong64FromUser, HIWORD(ULongFromUser) >> 1);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return AtomName;
}
