/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x180232E64
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireFilterInvoked(CDefView *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rcx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Delayed_Filter_Contents_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 147);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (int)InitVariantFromString(v4, &pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
