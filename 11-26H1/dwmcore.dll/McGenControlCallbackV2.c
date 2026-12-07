/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     DispatchDwmDiagnosticsControlMessage
 *     memset_0
 */

void __fastcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        REGHANDLE *CallbackContext)
{
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  __int64 v10; // rdx
  bool v11; // r10
  int v12; // edx
  int *v13; // r9
  int v14; // eax
  int v15; // eax
  ULONG Size; // edx

  if ( CallbackContext )
  {
    if ( IsEnabled )
    {
      if ( IsEnabled == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        v8 = 0;
        CallbackContext[3] = MatchAllKeyword;
        CallbackContext[2] = MatchAnyKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
        {
          v9 = *((_BYTE *)CallbackContext + 40);
          v10 = *(_QWORD *)(CallbackContext[7] + 8LL * v8);
          v11 = (*(_BYTE *)(v8 + CallbackContext[8]) <= v9 || !v9)
             && (!v10 || (v10 & CallbackContext[2]) != 0 && (v10 & CallbackContext[3]) == CallbackContext[3]);
          v12 = 1 << v8;
          v13 = (int *)(CallbackContext[6] + 4 * ((unsigned __int64)v8 >> 5));
          v14 = *v13;
          if ( v11 )
          {
            v15 = v12 | v14;
          }
          else
          {
            v15 = ~v12 & v14;
          }
          *v13 = v15;
        }
      }
    }
    else
    {
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      CallbackContext[2] = 0LL;
      CallbackContext[3] = 0LL;
      if ( *((_WORD *)CallbackContext + 21) )
      {
        memset_0((void *)CallbackContext[6], 0, 4LL * ((*((unsigned __int16 *)CallbackContext + 21) - 1) / 32 + 1));
      }
    }
    if ( IsEnabled == 2 && CallbackContext == &Microsoft_Windows_Dwm_Core_Provider_Context )
    {
      if ( FilterData )
      {
        if ( FilterData->Type == 0x80000000 )
        {
          Size = FilterData->Size;
          if ( Size >= 0x1C && *(_DWORD *)(FilterData->Ptr + 16) <= Size )
          {
            DispatchDwmDiagnosticsControlMessage(FilterData->Ptr);
          }
        }
      }
    }
  }
}
