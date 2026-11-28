/*
 * XREFs of McTemplateU0xx_EtwEventWriteTransfer @ 0x1803C7208
 * Callers:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x1801DCBE0 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG McTemplateU0xx_EtwEventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _QWORD v3[6]; // [rsp+30h] [rbp-48h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  __int64 v5; // [rsp+90h] [rbp+18h] BYREF
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v5 = va_arg(va1, _QWORD);
  v3[3] = 8LL;
  va_copy((va_list)&v3[2], va);
  v3[5] = 8LL;
  va_copy((va_list)&v3[4], va1);
  return McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_CopyEngine_ProgressData, v5, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
}
