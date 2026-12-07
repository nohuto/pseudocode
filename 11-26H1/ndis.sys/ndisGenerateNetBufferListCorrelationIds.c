/*
 * XREFs of ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisCopySendNetBufferListInfo
 * Callees:
 *     <none>
 */

void __fastcall ndisGenerateNetBufferListCorrelationIds(struct _NET_BUFFER_LIST *a1, unsigned int a2)
{
  unsigned int v3; // edx
  void *v4; // rax
  _QWORD *Alignment; // rdx
  __int64 v6; // rax
  unsigned int v7; // ecx

  if ( (__int64)a1->NetBufferListInfo[13] > 0 )
  {
    Alignment = (_QWORD *)a1->Link.Alignment;
    if ( a1->Link.Alignment )
    {
      do
      {
        v6 = Alignment[31];
        if ( !v6 || v6 < 0 )
        {
          v7 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
          if ( v7 + 1 < v7 )
          {
            v7 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
          }
          Alignment[31] = v7;
        }
        Alignment = (_QWORD *)*Alignment;
      }
      while ( Alignment );
    }
  }
  else
  {
    v3 = _InterlockedExchangeAdd(&dword_140122E68, a2);
    if ( v3 + a2 < v3 )
    {
      v3 = _InterlockedExchangeAdd(&dword_140122E68, a2);
    }
    do
    {
      if ( (__int64)a1->NetBufferListInfo[13] <= 0 )
      {
        v4 = (void *)v3++;
        a1->NetBufferListInfo[13] = v4;
      }
      a1 = (struct _NET_BUFFER_LIST *)a1->Link.Alignment;
    }
    while ( a1 );
  }
}
