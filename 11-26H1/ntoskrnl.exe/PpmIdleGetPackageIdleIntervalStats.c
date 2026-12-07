/*
 * XREFs of PpmIdleGetPackageIdleIntervalStats
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PpmAcquireLock
 *     PpmConvertTimeTo
 *     PpmParkGetParkNode
 *     PpmReleaseLock
 */

__int64 __fastcall PpmIdleGetPackageIdleIntervalStats(int a1, __int16 a2, __int64 a3)
{
  __int64 ParkNode; // rax
  __int64 v7; // r11
  __int64 v8; // rsi
  unsigned int v9; // ebx
  int v10; // esi
  unsigned int v11; // edi
  __int64 v12; // r15
  __int64 i; // r11
  ULONGLONG v15; // rax
  __int64 v16; // r11
  __int64 j; // rbp

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  ParkNode = PpmParkGetParkNode(a2);
  v7 = ParkNode;
  if ( !ParkNode || (v8 = *(_QWORD *)(ParkNode + 1072)) == 0 )
  {
LABEL_10:
    v9 = -1073741637;
    goto LABEL_11;
  }
  v9 = 0;
  if ( a1 == 74 )
  {
    for ( i = 0LL; i != 37; i = v16 + 1 )
    {
      v15 = PpmConvertTimeTo(*(_QWORD *)(v8 + 8 * i + 32), 0x989680uLL);
      *(_QWORD *)(a3 + 8 * v16) = v15;
    }
  }
  else
  {
    if ( a1 != 75 )
    {
      goto LABEL_10;
    }
    v10 = 0;
    v11 = 0;
    if ( !*(_BYTE *)(ParkNode + 10) )
    {
      goto LABEL_10;
    }
    do
    {
      if ( v11 >= 2 )
      {
        break;
      }
      v12 = *(_QWORD *)(*(_QWORD *)(v7 + 1256) + 624LL * v11 + 552);
      if ( v12 )
      {
        v10 = 1;
        for ( j = 0LL; j != 37; ++j )
        {
          *(_QWORD *)(a3 + 296LL * v11 + 8 * j) = PpmConvertTimeTo(*(_QWORD *)(v12 + 8 * j + 32), 0x989680uLL);
        }
      }
      ++v11;
    }
    while ( v11 < *(unsigned __int8 *)(v7 + 10) );
    if ( !v10 )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v9;
}
