/*
 * XREFs of PopPowerRequestEvaluatePendingRequestStatus
 * Callers:
 *     PopApplyLegacyPowerRequestFlags
 *     PopPowerRequestHandleClose
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 * Callees:
 *     KeResetEvent
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

int __fastcall PopPowerRequestEvaluatePendingRequestStatus(_DWORD *Object, __int64 *a2)
{
  __int64 *v2; // rsi
  int v4; // edi
  __int64 v5; // rbp
  __int64 **v6; // rax
  int v7; // r8d
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rcx
  __int64 ***v13; // rdx
  __int64 **v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx

  v2 = &PopPowerRequestUpdateQueue;
  if ( a2 )
  {
    v2 = a2;
  }
  v4 = 0;
  if ( !*((_BYTE *)Object + 32) )
  {
    v9 = 0LL;
    do
    {
      if ( Object[v9 + 10] )
      {
        v4 |= 1 << v9;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < 6 );
  }
  if ( !*((_BYTE *)Object + 152) )
  {
    v4 &= ~PopPowerRequestGlobalOverrideMask & ~(Object[6] | Object[7]);
  }
  v5 = 0LL;
  do
  {
    LODWORD(v6) = (1 << v5) & Object[20];
    v7 = v4 & (1 << v5);
    if ( (_DWORD)v6 != v7 )
    {
      v10 = 48 * v5;
      v11 = *((_DWORD *)&PopPowerRequestAttributes + 12 * v5 + 4);
      if ( ((1 << v5) & Object[21]) == v7 )
      {
        LODWORD(v6) = v11 - 1;
        *(_DWORD *)((char *)&PopPowerRequestAttributes + v10 + 16) = v11 - 1;
        if ( v11 == 1 )
        {
          LODWORD(v6) = KeSetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v10 + 24), 0, 0);
        }
      }
      else
      {
        *(_DWORD *)((char *)&PopPowerRequestAttributes + v10 + 16) = v11 + 1;
        LODWORD(v6) = KeResetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v10 + 24));
      }
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 6 );
  v8 = Object[22];
  Object[20] = v4;
  if ( v4 == Object[21] )
  {
    if ( v8 != 1 )
    {
      return (int)v6;
    }
    v15 = Object + 16;
    v16 = *((_QWORD *)Object + 8);
    if ( *(_DWORD **)(v16 + 8) == Object + 16 )
    {
      v17 = (_QWORD *)*((_QWORD *)Object + 9);
      if ( (_QWORD *)*v17 == v15 )
      {
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        *((_QWORD *)Object + 9) = v15;
        *v15 = v15;
        Object[22] = 0;
        LODWORD(v6) = ObfDereferenceObjectWithTag(Object, 'rPoP');
        return (int)v6;
      }
    }
LABEL_24:
    __fastfail(3u);
  }
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return (int)v6;
    }
  }
  else
  {
    ObfReferenceObjectWithTag(Object, 'rPoP');
  }
  v6 = (__int64 **)(Object + 16);
  v12 = *((_QWORD *)Object + 8);
  if ( *(_DWORD **)(v12 + 8) != Object + 16 )
  {
    goto LABEL_24;
  }
  v13 = (__int64 ***)*((_QWORD *)Object + 9);
  if ( *v13 != v6 )
  {
    goto LABEL_24;
  }
  *v13 = (__int64 **)v12;
  *(_QWORD *)(v12 + 8) = v13;
  v14 = (__int64 **)v2[1];
  if ( *v14 != v2 )
  {
    goto LABEL_24;
  }
  *v6 = v2;
  *((_QWORD *)Object + 9) = v14;
  *v14 = (__int64 *)v6;
  v2[1] = (__int64)v6;
  Object[22] = 1;
  return (int)v6;
}
