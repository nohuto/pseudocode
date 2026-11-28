/*
 * XREFs of ?IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z @ 0x180066E48
 * Callers:
 *     ?CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006655C (-CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicatio.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180066D00 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsForcedFullScreenCompatModeEnabled@FullScreenPositioner@@CA_NXZ @ 0x180066DF0 (-IsForcedFullScreenCompatModeEnabled@FullScreenPositioner@@CA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall FullScreenPositioner::IsFullScreenCompatQuirkedApp(struct IApplicationView *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // rsi
  __int64 v6; // rdi
  char v7; // di
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a1)(
         a1,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v12) >= 0 )
  {
    v5 = v12;
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v11) >= 0
      && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 328LL))(v11, 4LL) )
    {
      goto LABEL_13;
    }
  }
  if ( (unsigned __int8)FullScreenPositioner::IsForcedFullScreenCompatModeEnabled(v2, v1, v3, v4) )
LABEL_13:
    v7 = 1;
  else
    v7 = 0;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
