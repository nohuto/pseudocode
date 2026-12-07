/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 *     memset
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
  unsigned int v7; // esi
  ULONGLONG v8; // rdi
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  bool v12; // r11
  unsigned __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax

  v7 = Level;
  v8 = MatchAnyKeyword;
  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        MatchAnyKeyword = 0LL;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_BYTE *)CallbackContext + 40) = Level;
        for ( *((_DWORD *)CallbackContext + 9) = 1;
              (unsigned int)MatchAnyKeyword < *((unsigned __int16 *)CallbackContext + 21);
              MatchAnyKeyword = (unsigned int)(MatchAnyKeyword + 1) )
        {
          v10 = *((_BYTE *)CallbackContext + 40);
          v12 = 0;
          if ( *(_BYTE *)((unsigned int)MatchAnyKeyword + *((_QWORD *)CallbackContext + 8)) <= v10 || !v10 )
          {
            v11 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * (unsigned int)MatchAnyKeyword);
            if ( !v11
              || (v11 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v11 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v12 = 1;
            }
          }
          v13 = (unsigned __int64)(unsigned int)MatchAnyKeyword >> 5;
          v14 = 1 << MatchAnyKeyword;
          v15 = *((_QWORD *)CallbackContext + 6);
          v16 = *(_DWORD *)(v15 + 4 * v13);
          if ( v12 )
          {
            v17 = v14 | v16;
          }
          else
          {
            v17 = ~v14 & v16;
          }
          *(_DWORD *)(v15 + 4 * v13) = v17;
        }
      }
    }
    else
    {
      v18 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v18 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v18 - 1) / 32 + 1));
      }
    }
    DxgkEtwEnableCallback(ControlCode, v7, v8, MatchAnyKeyword);
  }
}
