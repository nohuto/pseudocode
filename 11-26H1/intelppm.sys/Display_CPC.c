/*
 * XREFs of Display_CPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayGenAddr
 *     GetCpcRegisterDefinitionTable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_s
 */

unsigned int __fastcall Display_CPC(__int64 a1)
{
  unsigned int result; // eax
  WPP_TRACE_CONTROL_BLOCK *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rbp
  unsigned __int8 *v7; // r14
  unsigned int *v8; // rdx
  unsigned int v9; // edi
  char v10[8]; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  if ( a1 )
  {
    v13 = 0LL;
    v12 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x99u,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x9Au,
            (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v11 = *(_DWORD *)a1;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x9Bu,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              v11);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v10 = *(_DWORD *)(a1 + 4);
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x9Cu,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              *(_QWORD *)v10);
          }
        }
      }
    }
    result = (unsigned int)GetCpcRegisterDefinitionTable(a1, &v13, &v12);
    v5 = 0;
    if ( v12 )
    {
      v6 = v13;
      do
      {
        v7 = (unsigned __int8 *)(a1 + *(unsigned int *)(v6 + 24LL * v5));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x9Du,
            (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
            *(const char **)(v6 + 24LL * v5 + 8));
        }
        result = DisplayGenAddr(v7, "  ", v3, v4);
        ++v5;
      }
      while ( v5 < v12 );
    }
    if ( *(_QWORD *)(a1 + 536) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x9Eu,
                   (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      v8 = *(unsigned int **)(a1 + 536);
      if ( *v8 )
      {
        v9 = 0;
        do
        {
          result = DisplayCpcResourcePriorityRegisterDescriptor(&v8[26 * v9 + 2], v9, v3, v4);
          v8 = *(unsigned int **)(a1 + 536);
          ++v9;
        }
        while ( v9 < *v8 );
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_(
                 WPP_GLOBAL_Control->AutoLogContext,
                 5u,
                 (ULONG)2,
                 0x9Fu,
                 (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
    }
  }
  return result;
}
