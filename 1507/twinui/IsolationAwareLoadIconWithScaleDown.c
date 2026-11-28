/*
 * XREFs of IsolationAwareLoadIconWithScaleDown @ 0x18050790C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x180507670 (CommctrlIsolationAwarePrivateJVaQPGbueRfhYg.c)
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x18050769C (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180507B2C (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

signed int __fastcall IsolationAwareLoadIconWithScaleDown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  CTileHost *v9; // rbx
  CTileHost *v11; // rax
  signed int v12; // eax
  signed int v13; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  ulCookie[0] = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !(unsigned int)IsolationAwarePrivatenPgViNgRzlnPgpgk(ulCookie) )
  {
    return CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
  }
  if ( !v9 )
  {
    v11 = (CTileHost *)CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(a1, a2);
    v9 = v11;
    if ( !v11 )
    {
      v12 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LABEL_10;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = v11;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))v9)(a1, a2, a3, a4, a5);
LABEL_10:
  v13 = v12;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    DeactivateActCtx(0, ulCookie[0]);
  return v13;
}
