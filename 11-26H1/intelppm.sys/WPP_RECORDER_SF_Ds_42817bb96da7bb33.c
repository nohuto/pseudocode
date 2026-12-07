/*
 * XREFs of WPP_RECORDER_SF_Ds
 * Callers:
 *     Display_CSD
 *     Display_TSS
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Ds(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v11; // rax
  const char *v12; // rcx
  __int64 v13; // rdi

  v7 = a7;
  v8 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
    }
    v12 = a7;
    if ( !a7 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      a4,
      &a6,
      4LL,
      v12);
  }
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v7 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
           a4,
           &a6,
           4LL,
           v7,
           v13,
           0LL);
}
