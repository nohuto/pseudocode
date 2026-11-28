/*
 * XREFs of WPP_SF_sqdD @ 0x1C0043244
 * Callers:
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sqdD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rdx
  int v6[6]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v7; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  __int64 v9; // [rsp+B8h] [rbp+30h]
  va_list va1; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v6[0] = 3;
  v4 = -1LL;
  do
    ++v4;
  while ( aTxfinitializev[v4] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, int *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cbb87884047e32c9becb269dab5907a1_Traceguids,
           27LL,
           "TxfInitializeVolume",
           v4 + 1,
           (__int64 *)va,
           8LL,
           v6,
           4LL,
           va1,
           4LL,
           0LL);
}
