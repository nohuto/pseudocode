/*
 * XREFs of NtUserSwitchDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     xxxSwitchDesktop
 *     xxxSwitchDesktopWithFade
 */

BOOL NtUserSwitchDesktop(HDESK DesktopHandle, ULONG Flags, ULONG FadeTime)
{
  BOOL v5; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  _QWORD v15[7]; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  Object = 0LL;
  v7 = EnterCrit(0LL, 0LL);
  PtiCurrent();
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v7 + 456), 64LL) )
  {
    goto LABEL_2;
  }
  LOBYTE(v8) = 1;
  if ( (int)ValidateHdesk((__int64)DesktopHandle, v8, 256LL, (__int64)&Object) < 0 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 5) + 32LL) & 4) != 0 )
  {
    ObfDereferenceObject(Object);
LABEL_2:
    UserSetLastError(5);
    goto LABEL_11;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v15, Object);
  ObfDereferenceObject(Object);
  v12 = *((_QWORD *)Object + 5);
  if ( Flags )
  {
    v13 = xxxSwitchDesktopWithFade(v12, (__int64)Object, v11, Flags, FadeTime);
  }
  else
  {
    v13 = xxxSwitchDesktop(v12, (__int64)Object, 0, FadeTime);
  }
  v5 = v13 >= 0;
  if ( v15[2] != -1LL )
  {
    PopAndFreeW32ThreadLock((__int64)v15, v9);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
