/*
 * XREFs of FsRtlpTieringHeatEventsControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     McTemplateK0jq_EtwWriteTransfer
 */

void __fastcall FsRtlpTieringHeatEventsControlCallbackV2(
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
  __int64 v16; // rdx
  PVOID *i; // rbx
  __int64 v18; // [rsp+20h] [rbp-18h]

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
    ExAcquireResourceSharedLite(&stru_140F88170, 1u);
    for ( i = (PVOID *)FsRtlTieringHeatData; i != &FsRtlTieringHeatData; i = (PVOID *)*i )
    {
      if ( (Microsoft_Windows_Storage_Tiering_IoHeatEnableBits & 1) != 0 )
      {
        LODWORD(v18) = *((_DWORD *)i + 9);
        McTemplateK0jq_EtwWriteTransfer(MS_StorageTiering_Provider_Context, v16, 0LL, (__int64)i + 20, v18);
      }
    }
    ExReleaseResourceLite(&stru_140F88170);
  }
}
