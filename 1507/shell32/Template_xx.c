/*
 * XREFs of Template_xx @ 0x18032CF78
 * Callers:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18000DCE0 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180476A60 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG Template_xx(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+2Ch] [rbp-2Ch]
  va_list v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  va_list va1; // [rsp+78h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  va_copy(v3, va);
  v5 = 0;
  v4 = 8;
  va_copy(v6, va1);
  v8 = 0;
  v7 = 8;
  return EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v3);
}
