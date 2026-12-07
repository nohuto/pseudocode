/*
 * XREFs of ConnectHwpInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetCpuIdInfo
 *     IsHgsEnabled
 *     IsHgsInterruptSupported
 *     IsHwpNativeInterruptEnabled
 *     IsHwpNativeInterruptSupported
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ConnectHwpInterrupt(__int64 a1)
{
  int v1; // ebx
  bool v2; // bl
  unsigned __int64 v3; // rdx
  bool v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  if ( IsHwpNativeInterruptEnabled(a1) )
  {
    HwpNotificationInterruptSupported = IsHwpNativeInterruptSupported();
    v2 = 0;
    v9 = 0LL;
    v10 = 0LL;
    GetCpuIdInfo(0, &v9);
    if ( (unsigned int)v9 >= 6 )
    {
      GetCpuIdInfo(6u, &v10);
      v2 = (v10 & 0x8180) == 33152;
    }
    HwpHighestInterruptSupported = v2;
    v4 = IsHgsInterruptSupported() && IsHgsEnabled();
    HgsInterruptSupported = v4;
    if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
    {
      v5 = __readmsr(0x773u);
      *(_QWORD *)&v9 = v5;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v5) = v5 & 0xFFFFFFFC;
        LODWORD(v9) = v5;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v9) = v5 & 0xFFFFFFFB;
      }
      __writemsr(0x773u, v9);
      v6 = __readmsr(0x777u);
      *(_QWORD *)&v9 = v6;
      if ( HwpNotificationInterruptSupported )
      {
        LODWORD(v6) = v6 & 0xFFFFFFFA;
        LODWORD(v9) = v6;
      }
      if ( HwpHighestInterruptSupported )
      {
        LODWORD(v9) = v6 & 0xFFFFFFF7;
      }
      v3 = DWORD1(v9);
      __writemsr(0x777u, v9);
    }
    if ( v4 )
    {
      *(_QWORD *)&v9 = __readmsr(0x1B2u) & 0xFFFFFFFFFDFFFFFFuLL;
      v3 = DWORD1(v9);
      __writemsr(0x1B2u, v9);
    }
    v1 = ((__int64 (__fastcall *)(char (*)(), unsigned __int64))HalPrivateDispatchTable[117])(HwpInterruptService, v3);
    if ( v1 >= 0 )
    {
      if ( HgsInterruptSupported )
      {
        v7 = __readmsr(0x1B1u);
        if ( (v7 & 0x4000000) != 0 )
        {
          if ( qword_140019C80 )
          {
            qword_140019C80(433LL);
          }
        }
      }
      return 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_21374d4c310e306622452b37c0135f76_Traceguids,
        v1);
    }
  }
  else
  {
    v1 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)3,
        0xDu,
        (LPGUID)&WPP_21374d4c310e306622452b37c0135f76_Traceguids);
    }
  }
  return (unsigned int)v1;
}
