/*
 * XREFs of ?IsFullScreenCompatQuirkedApp@ShellPositionerTelemetry@@SA_NPEAUIApplicationView@@@Z @ 0x180066288
 * Callers:
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180065F00 (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ShellPositionerTelemetry::IsFullScreenCompatQuirkedApp(struct IApplicationView *a1)
{
  bool v1; // si
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF

  v1 = 0;
  v8 = 0LL;
  v7 = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a1)(
         a1,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v8) >= 0 )
  {
    v2 = v8;
    v3 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v7) >= 0 )
      v1 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 328LL))(v7, 4LL) != 0;
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v1;
}
