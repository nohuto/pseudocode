/*
 * XREFs of ?KiAdvanceReadyQueueEnumeratorToNextProcessor@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callers:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAdvanceReadyQueueEnumeratorToNextProcessor(struct _KI_READY_QUEUE_ENUMERATOR *a1)
{
  char v1; // r10
  unsigned int v2; // r11d
  unsigned __int8 v3; // r8
  int v4; // eax
  bool v5; // zf
  unsigned int v7; // eax
  int v8; // r9d
  __int64 v9; // r8
  char v10; // al

  v1 = *((_BYTE *)a1 + 9);
  v2 = *(_DWORD *)a1;
  do
  {
    v3 = *((_BYTE *)a1 + 10) + 1;
    *((_BYTE *)a1 + 10) = v3;
    if ( v3 >= v2 )
    {
      *((_BYTE *)a1 + 10) = 0;
      v3 = 0;
    }
    if ( v3 == v1 )
    {
      v4 = ~(1 << *((_BYTE *)a1 + 8));
      v5 = (v4 & *((_DWORD *)a1 + 1)) == 0;
      *((_DWORD *)a1 + 1) &= v4;
      if ( v5 )
      {
        return 2147483674LL;
      }
      _BitScanReverse(&v7, *((_DWORD *)a1 + 1));
      *((_BYTE *)a1 + 8) = v7;
    }
    v8 = 1 << *((_BYTE *)a1 + 8);
    v9 = 48LL * v3;
  }
  while ( ((*(_DWORD *)((char *)a1 + v9 + 88) | *(_DWORD *)((char *)a1 + v9 + 92)) & v8) == 0 );
  v10 = 0;
  *((_BYTE *)a1 + 11) = 0;
  if ( (v8 & *(_DWORD *)((_BYTE *)a1 + v9 + 88)) != 0 )
  {
    *((_BYTE *)a1 + 11) = 1;
    v10 = 1;
  }
  if ( (v8 & *(_DWORD *)((_BYTE *)a1 + v9 + 92)) != 0 )
  {
    *((_BYTE *)a1 + 11) = v10 | 2;
  }
  return 0LL;
}
