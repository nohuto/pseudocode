/*
 * XREFs of McGenControlCallbackV2 @ 0x140127060
 * Callers:
 *     <none>
 * Callees:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  bool v10; // r10
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        LODWORD(MatchAnyKeyword) = 0;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_DWORD *)CallbackContext + 9) = 1;
        if ( *((_WORD *)CallbackContext + 21) )
        {
          do
          {
            v8 = *((_BYTE *)CallbackContext + 40);
            v10 = 0;
            if ( *(_BYTE *)((unsigned int)MatchAnyKeyword + *((_QWORD *)CallbackContext + 8)) <= v8 || !v8 )
            {
              v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * (unsigned int)MatchAnyKeyword);
              if ( !v9
                || (v9 & *((_QWORD *)CallbackContext + 2)) != 0
                && (v9 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
              {
                v10 = 1;
              }
            }
            *(_QWORD *)&Level = (unsigned __int64)(unsigned int)MatchAnyKeyword >> 5;
            v11 = 1 << MatchAnyKeyword;
            SourceId = (LPCGUID)*((_QWORD *)CallbackContext + 6);
            v12 = *(&SourceId->Data1 + Level);
            if ( v10 )
              v13 = v11 | v12;
            else
              v13 = ~v11 & v12;
            *(&SourceId->Data1 + Level) = v13;
            LODWORD(MatchAnyKeyword) = MatchAnyKeyword + 1;
          }
          while ( (unsigned int)MatchAnyKeyword < *((unsigned __int16 *)CallbackContext + 21) );
        }
      }
    }
    else
    {
      v14 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v14 )
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v14 - 1) / 32 + 1));
    }
    TcpipEtwCallback((_DWORD)SourceId, ControlCode, Level, MatchAnyKeyword);
  }
}
