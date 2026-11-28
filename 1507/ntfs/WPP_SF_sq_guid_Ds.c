/*
 * XREFs of WPP_SF_sq_guid_Ds @ 0x1C0042FF0
 * Callers:
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Ds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        const char *a8)
{
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx

  v8 = -1LL;
  if ( a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a8[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a8 )
    v12 = a8;
  do
    ++v8;
  while ( aTxfstartrm[v8] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cbb87884047e32c9becb269dab5907a1_Traceguids,
           43LL,
           "TxfStartRm",
           v8 + 1,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           4LL,
           v12,
           v11,
           0LL);
}
