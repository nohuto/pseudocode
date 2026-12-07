/*
 * XREFs of EtwpRealtimeDeliverBuffer
 * Callers:
 *     EtwpFlushBuffer
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeSendEmptyMarker
 *     EtwpRealtimeUpdateReferenceTime
 * Callees:
 *     EtwpDisassociateConsumer
 *     EtwpRealtimeInjectEtwBuffer
 */

__int64 __fastcall EtwpRealtimeDeliverBuffer(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rbx
  int v5; // eax
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  __int16 v9; // r13
  _QWORD *v10; // rbp
  _BYTE *v11; // r12
  int v12; // eax
  char v13; // cl
  char v14; // al
  bool v15; // zf
  __int16 v16; // ax
  char v17; // [rsp+60h] [rbp+8h]
  char v18; // [rsp+70h] [rbp+18h]

  v2 = 0LL;
  v17 = 0;
  v18 = 0;
  v5 = *(_DWORD *)(a1 + 448);
  if ( v5 )
  {
    if ( v5 == 3 )
    {
      v16 = 8;
    }
    else
    {
      v15 = v5 == 2;
      v16 = 4;
      if ( !v15 )
      {
        v16 = 2;
      }
    }
    *(_WORD *)(a2 + 52) |= v16;
    v18 = 1;
  }
  v6 = (_QWORD *)(a1 + 328);
  v7 = *(_QWORD **)(a1 + 328);
  if ( v7 == (_QWORD *)(a1 + 328) )
  {
    return 3221225473LL;
  }
  do
  {
    v9 = *(_WORD *)(a2 + 52);
    v10 = v7;
    v11 = v7;
    v7 = (_QWORD *)*v7;
    if ( (*((_BYTE *)v10 + 90) & 2) != 0 )
    {
      *(_WORD *)(a2 + 52) = v9 | 4;
    }
    v12 = EtwpRealtimeInjectEtwBuffer((_DWORD *)a1, (__int64)v11, a2);
    *(_WORD *)(a2 + 52) = v9;
    if ( v12 < 0 )
    {
      if ( v12 == -1073741764 )
      {
        v10[4] = v2;
        v2 = v11;
      }
      else
      {
LABEL_8:
        EtwpDisassociateConsumer(a1, v11);
      }
      v13 = v17;
      continue;
    }
    v14 = *((_BYTE *)v10 + 90);
    if ( (v14 & 2) != 0 )
    {
      v14 &= ~2u;
      *((_BYTE *)v10 + 90) = v14;
    }
    v13 = 1;
    v17 = 1;
    if ( (v14 & 1) != 0 && (*(_BYTE *)(a2 + 52) & 1) != 0 )
    {
      goto LABEL_8;
    }
  }
  while ( v7 != v6 );
  if ( !v13 )
  {
    return 3221225473LL;
  }
  if ( v18 )
  {
    *(_DWORD *)(a1 + 448) = 0;
  }
  if ( *(_WORD *)(a2 + 54) != 6 )
  {
    ++*(_DWORD *)(a1 + 256);
  }
  while ( v2 )
  {
    v2[90] |= 2u;
    ++*((_DWORD *)v2 + 20);
    v2 = (_BYTE *)*((_QWORD *)v2 + 4);
  }
  return 0LL;
}
