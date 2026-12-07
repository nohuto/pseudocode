/*
 * XREFs of AlpcFreeCompletionListMessage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void AlpcFreeCompletionListMessage(PVOID CompletionList, PPORT_MESSAGE Message)
{
  char *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edx
  _PORT_MESSAGE *v7; // r11
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  volatile signed __int32 *v10; // r10
  __int64 v11; // rbx
  unsigned int v12; // edx

  if ( ((unsigned __int8)Message & 0x3F) == 0 )
  {
    v4 = (char *)Message + (unsigned __int16)Message->u1.s1.TotalLength;
    v5 = (unsigned __int64)v4;
    if ( *((_DWORD *)CompletionList + 9) )
    {
      if ( ((unsigned __int8)v4 & 7) != 0 )
      {
        v6 = 8 - ((unsigned __int8)v4 & 7);
      }
      else
      {
        v6 = 0;
      }
      v5 = (unsigned __int64)&v4[v6 + *((_DWORD *)CompletionList + 10)];
    }
    if ( (unsigned __int64)Message < v5 )
    {
      v7 = (_PORT_MESSAGE *)((char *)CompletionList + *((unsigned int *)CompletionList + 7));
      if ( Message >= v7 && v5 <= (unsigned __int64)v7 + *((unsigned int *)CompletionList + 8) )
      {
        v8 = (char *)Message - (char *)v7;
        v9 = ((v5 - (unsigned __int64)v7 + 63) >> 6) - (v8 >> 6);
        v10 = (volatile signed __int32 *)((char *)CompletionList + 4 * (v8 >> 11)
                                                                 + *((unsigned int *)CompletionList + 5));
        v11 = (v8 >> 6) & 0x1F;
        if ( (_DWORD)v11 )
        {
          v12 = v9;
          if ( (unsigned int)(32 - v11) <= v9 )
          {
            v12 = 32 - v11;
          }
          _InterlockedAnd(v10++, ~(((1 << v12) - 1) << v11));
          v9 -= v12;
        }
        for ( ; v9 >= 0x20; v9 -= 32LL )
        {
          _InterlockedAnd(v10++, 0);
        }
        if ( v9 )
        {
          _InterlockedAnd(v10, -1 << v9);
        }
        _InterlockedIncrement((volatile signed __int32 *)CompletionList + 48);
      }
    }
  }
}
