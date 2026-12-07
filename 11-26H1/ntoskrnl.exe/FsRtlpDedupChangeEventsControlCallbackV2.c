/*
 * XREFs of FsRtlpDedupChangeEventsControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     McTemplateK0jjtq_EtwWriteTransfer
 */

void __fastcall FsRtlpDedupChangeEventsControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        _QWORD *CallbackContext)
{
  __int64 v7; // r9
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  bool v10; // r11
  unsigned __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  PVOID *i; // rbx

  if ( CallbackContext && ControlCode == 1 )
  {
    CallbackContext[3] = MatchAllKeyword;
    CallbackContext[2] = MatchAnyKeyword;
    v7 = 0LL;
    *((_BYTE *)CallbackContext + 40) = Level;
    for ( *((_DWORD *)CallbackContext + 9) = 1;
          (unsigned int)v7 < *((unsigned __int16 *)CallbackContext + 21);
          v7 = (unsigned int)(v7 + 1) )
    {
      v8 = *((_BYTE *)CallbackContext + 40);
      v10 = 0;
      if ( *(_BYTE *)(v7 + CallbackContext[8]) <= v8 || !v8 )
      {
        v9 = *(_QWORD *)(CallbackContext[7] + 8 * v7);
        if ( !v9 || (v9 & CallbackContext[2]) != 0 && (v9 & CallbackContext[3]) == CallbackContext[3] )
        {
          v10 = 1;
        }
      }
      v11 = (unsigned __int64)(unsigned int)v7 >> 5;
      v12 = 1 << v7;
      v13 = CallbackContext[6];
      v14 = *(_DWORD *)(v13 + 4 * v11);
      if ( v10 )
      {
        v15 = v12 | v14;
      }
      else
      {
        v15 = ~v12 & v14;
      }
      *(_DWORD *)(v13 + 4 * v11) = v15;
    }
    ExAcquireResourceSharedLite(&Resource, 1u);
    for ( i = (PVOID *)FsRtlDedupChangeData; i != &FsRtlDedupChangeData; i = (PVOID *)*i )
    {
      if ( (Microsoft_Windows_Dedup_ChangeEnableBits & 1) != 0 )
      {
        McTemplateK0jjtq_EtwWriteTransfer(
          MS_Dedup_Change_Provider_Context,
          *((unsigned __int8 *)i + 52),
          0LL,
          (__int64)(i + 2),
          (__int64)(i + 4),
          *((_BYTE *)i + 52),
          *((_DWORD *)i + 12));
      }
    }
    ExReleaseResourceLite(&Resource);
  }
}
