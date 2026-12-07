/*
 * XREFs of DisplayCpcResourcePriorityRegisterDescriptor
 * Callers:
 *     Display_CPC
 * Callees:
 *     DisplayGenAddr
 *     GetCpcResourceTypeName
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ds
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall DisplayCpcResourcePriorityRegisterDescriptor(
        _QWORD *a1,
        __int64 a2,
        WPP_TRACE_CONTROL_BLOCK *a3,
        __int64 a4)
{
  _DWORD *v5; // rdx
  unsigned int v6; // ebx
  const char *CpcResourceTypeName; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 i; // rbx
  unsigned __int8 *v11; // rsi
  NTSTATUS result; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)2,
        0xB9u,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)2,
        0xBAu,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    }
  }
  v5 = (_DWORD *)*a1;
  if ( *(_DWORD *)*a1 )
  {
    v6 = 0;
    do
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        a3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          CpcResourceTypeName = GetCpcResourceTypeName(v5[v6 + 1]);
          WPP_RECORDER_SF_Ds(*(PVOID *)(v8 + 64), v9, v8, 0xBBu, MessageGuid, v9, CpcResourceTypeName);
        }
      }
      v5 = (_DWORD *)*a1;
      ++v6;
    }
    while ( v6 < *(_DWORD *)*a1 );
  }
  for ( i = 0LL; i != 4; ++i )
  {
    v11 = (unsigned __int8 *)a1 + *((unsigned int *)&CpcResourcePrioritiesRegisterTable + 6 * i);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0xBCu,
          (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          *((const char **)&CpcResourcePrioritiesRegisterTable + 3 * i + 1));
      }
    }
    result = DisplayGenAddr(v11, "      ", a3, a4);
  }
  return result;
}
