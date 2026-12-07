/*
 * XREFs of NtUserTransformRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     IsValidKernelDpiAwarenessContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformRect(volatile void *Destination, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[6]; // [rsp+20h] [rbp-88h] BYREF
  __int128 Destinationa; // [rsp+50h] [rbp-58h] BYREF
  __int128 Source; // [rsp+60h] [rbp-48h] BYREF

  v8 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&Destinationa, 1LL);
  Source = 0LL;
  v16[0] = 0LL;
  if ( IsValidKernelDpiAwarenessContext(a2, v9, v10) && IsValidKernelDpiAwarenessContext(a3, v11, v12) )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Destination, 0x10uLL);
    Source = Destinationa;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v16[0] = ValidateHmonitor(a4);
    }
    if ( !v16[0] )
    {
      LODWORD(Destinationa) = (DWORD2(Source) + (int)Source) / 2;
      DWORD1(Destinationa) = (HIDWORD(Source) + DWORD1(Source)) / 2;
      v16[0] = GuessMonitorOverrideForCoordinateConversions(Destinationa, a3, 0LL);
    }
    LogicalToPhysicalDPIRect((__int64)&Source, (__int64)&Source, a3, (__int64)v16);
    PhysicalToLogicalDPIRect((__int64)&Source, (__int64)&Source, a2, (__int64)v16);
    RtlCopyToUser(Destination, &Source, 0x10uLL);
  }
  else
  {
    v8 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v8;
}
