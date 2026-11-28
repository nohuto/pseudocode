/*
 * XREFs of WPP_SF_sDq_guid_q_guid_ @ 0x1C00494E8
 * Callers:
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  __int64 v10; // r8
  __int64 v11; // r8
  const char *v12; // rdx

  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a4 )
    v12 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, char *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
           a2,
           v12,
           v11,
           &a5,
           4LL,
           &a6,
           8LL,
           a7,
           16LL,
           &a8,
           8LL,
           a9,
           16LL,
           0LL);
}
