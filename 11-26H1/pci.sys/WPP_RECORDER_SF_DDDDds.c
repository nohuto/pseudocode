/*
 * XREFs of WPP_RECORDER_SF_DDDDds
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDDds(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // rax
  bool v18; // zf

  v11 = a11;
  v12 = -1LL;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a11[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a11;
    if ( !a11 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      25LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      v17,
      v16,
      0LL);
  }
  v18 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v14 = v12 + 1;
    v18 = v11 == 0LL;
  }
  if ( v18 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           0x19u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           v11,
           v14,
           0LL);
}
