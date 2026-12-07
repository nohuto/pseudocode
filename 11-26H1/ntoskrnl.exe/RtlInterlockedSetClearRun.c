/*
 * XREFs of RtlInterlockedSetClearRun
 * Callers:
 *     EtwpFindUserBufferSpace
 *     MiDecommitGetMetadataSlot
 *     MiGetPageFromSlabEntry
 *     MiQueuePinDriverAddressLog
 *     RtlpFcAddDelayedUsageReportToBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInterlockedSetClearRun(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  volatile signed __int32 *v4; // r9
  signed __int32 v5; // eax
  int v6; // r8d
  signed __int32 v7; // ett
  unsigned int v9; // r14d
  int v10; // ebx
  signed __int32 v11; // eax
  int v12; // r15d
  signed __int32 v13; // ett
  signed __int32 v14; // eax
  int v15; // esi
  signed __int32 v16; // ett
  __int64 v17; // r14
  unsigned int v18; // r8d
  volatile signed __int32 *v19; // r9
  __int64 v20; // r14

  v3 = a2 & 0x1F;
  v4 = (volatile signed __int32 *)((*(_QWORD *)(a1 + 8) + ((unsigned __int64)a2 >> 3)) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v3 + (unsigned __int64)a3 > 0x20 )
  {
    v9 = a3;
    v10 = a2 & 0x1F;
    if ( (a2 & 0x1F) == 0 )
    {
      goto LABEL_8;
    }
    v14 = *v4;
    v15 = ((1 << (32 - v10)) - 1) << v3;
    while ( (v14 & v15) == 0 )
    {
      v16 = v14;
      v14 = _InterlockedCompareExchange(v4, v15 | v14, v14);
      if ( v16 == v14 )
      {
        a3 -= 32 - v10;
        ++v4;
LABEL_8:
        while ( a3 >= 0x20 )
        {
          if ( _InterlockedCompareExchange(v4, -1, 0) )
          {
            if ( v9 == a3 )
            {
              return 0LL;
            }
            v20 = v9 - a3;
            v18 = v20;
            v19 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * ((unsigned __int64)a2 >> 5));
            if ( (unsigned __int64)(v3 + v20) <= 0x20 )
            {
              if ( (_DWORD)v20 == 32 )
              {
                goto LABEL_25;
              }
LABEL_26:
              _InterlockedAnd(v19, ~(((1 << v18) - 1) << v3));
              return 0LL;
            }
            if ( (a2 & 0x1F) != 0 )
            {
              _InterlockedAnd(v19, ~(((1 << (32 - v10)) - 1) << v3));
              v18 = v20 - (32 - v10);
              ++v19;
            }
            for ( ; v18 >= 0x20; ++v19 )
            {
              *v19 = 0;
              v18 -= 32;
            }
            if ( v18 )
            {
              goto LABEL_32;
            }
            return 0LL;
          }
          ++v4;
          a3 -= 32;
        }
        if ( !a3 )
        {
          return 1LL;
        }
        v11 = *v4;
        v12 = (1 << a3) - 1;
        while ( (v11 & v12) == 0 )
        {
          v13 = v11;
          v11 = _InterlockedCompareExchange(v4, v12 | v11, v11);
          if ( v13 == v11 )
          {
            return 1LL;
          }
        }
        v17 = v9 - a3;
        v18 = v17;
        v19 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * ((unsigned __int64)a2 >> 5));
        if ( (unsigned __int64)(v3 + v17) <= 0x20 )
        {
          if ( (_DWORD)v17 == 32 )
          {
LABEL_25:
            *v19 = 0;
            return 0LL;
          }
          goto LABEL_26;
        }
        if ( (a2 & 0x1F) != 0 )
        {
          _InterlockedAnd(v19, ~(((1 << (32 - v10)) - 1) << v3));
          v18 = v17 - (32 - v10);
          ++v19;
        }
        for ( ; v18 >= 0x20; ++v19 )
        {
          *v19 = 0;
          v18 -= 32;
        }
        if ( v18 )
        {
LABEL_32:
          _InterlockedAnd(v19, -1 << v18);
          return 0LL;
        }
        return 0LL;
      }
    }
  }
  else
  {
    v5 = *v4;
    if ( a3 == 32 )
    {
      v6 = -1;
    }
    else
    {
      v6 = ((1 << a3) - 1) << v3;
    }
    while ( (v5 & v6) == 0 )
    {
      v7 = v5;
      v5 = _InterlockedCompareExchange(v4, v6 | v5, v5);
      if ( v7 == v5 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
