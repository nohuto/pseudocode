/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     ndisEtwRundownFilterDrivers
 *     ndisEtwRundownMiniportDrivers
 *     ndisEtwRundownMiniports
 *     ndisEtwRundownProtocolDrivers
 */

void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  __int64 v10; // rdx
  bool v11; // r10
  int v12; // edx
  int *v13; // r9
  int v14; // eax
  int v15; // eax
  int v16; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        v8 = 0;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
        {
          v9 = *((_BYTE *)CallbackContext + 40);
          v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8);
          v11 = (*(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) <= v9 || !v9)
             && (!v10
              || (v10 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v10 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3));
          v12 = 1 << v8;
          v13 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5));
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
      v16 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v16 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v16 - 1) / 32 + 1));
      }
    }
    if ( ndisEtwRundownEnabled
      && CallbackContext == NDIS_PROVIDER_ID_Context
      && ControlCode == 1
      && (byte_140123046 & 8) != 0 )
    {
      ndisEtwRundownMiniports();
      if ( (byte_140123046 & 8) != 0 )
      {
        ndisEtwRundownMiniportDrivers();
        if ( (byte_140123046 & 8) != 0 )
        {
          ndisEtwRundownFilterDrivers();
          if ( (byte_140123046 & 8) != 0 )
          {
            ndisEtwRundownProtocolDrivers();
          }
        }
      }
    }
  }
}
