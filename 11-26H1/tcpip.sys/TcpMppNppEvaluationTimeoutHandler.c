/*
 * XREFs of TcpMppNppEvaluationTimeoutHandler
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     <none>
 */

void __fastcall TcpMppNppEvaluationTimeoutHandler(int a1)
{
  int v2; // eax

  if ( dword_140235A50 )
  {
    v2 = dword_140235A90;
    if ( dword_140235A90 )
    {
      goto LABEL_9;
    }
    if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
    {
      dword_140235A90 = a1;
    }
    v2 = dword_140235A90;
    if ( dword_140235A90 )
    {
LABEL_9:
      if ( v2 - a1 <= 0 )
      {
        if ( _InterlockedCompareExchange(&dword_140235AB0, 1, 0) )
        {
          if ( !++dword_140235AB4 )
          {
            dword_140235AB4 = 2;
          }
        }
        else
        {
          NetioInsertWorkQueue((__int64)&unk_140235A58, (__int64)&unk_140235A88);
          dword_140235AB4 = 0;
        }
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_140235A4C, 0) )
        {
          dword_140235A90 = a1 + 250;
          if ( a1 == -250 )
          {
            dword_140235A90 = 1;
          }
        }
        else
        {
          dword_140235A90 = 0;
        }
      }
    }
  }
}
