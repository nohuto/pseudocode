/*
 * XREFs of PsUpdateComponentPower
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetProcessEnergyTrackingStateCallback
 * Callees:
 *     PoEnergyContextUpdateComponentPower
 */

volatile signed __int64 *__fastcall PsUpdateComponentPower(struct _KPROCESS *a1, int a2, unsigned __int64 a3)
{
  struct _KPROCESS *v3; // r9
  volatile signed __int64 *result; // rax
  __int64 v5; // rcx
  volatile signed __int64 **v6; // r9
  unsigned int v7; // r10d
  bool v8; // cc
  volatile signed __int64 *v9; // rtt
  signed __int64 v10; // [rsp+30h] [rbp+8h]

  v3 = a1;
  if ( !a1 || a1 == PsIdleProcess )
  {
    v3 = PsInitialSystemProcess;
  }
  result = (volatile signed __int64 *)v3[3].ProcessListEntry.Flink;
  if ( result )
  {
    if ( a2 == 1 )
    {
      if ( !a3 )
      {
        return result;
      }
      _InterlockedAdd64(result + 8, a3);
      v5 = 35LL;
    }
    else if ( a2 == 2 )
    {
      if ( !a3 )
      {
        return result;
      }
      _InterlockedAdd64(result + 9, HIDWORD(a3));
      _InterlockedAdd64(result + 11, (unsigned int)a3);
      v5 = 36LL;
    }
    else
    {
      switch ( a2 )
      {
        case 3:
          if ( !a3 )
          {
            return result;
          }
          _InterlockedAdd64(result + 10, HIDWORD(a3));
          _InterlockedAdd64(result + 12, (unsigned int)a3);
          v5 = 37LL;
          break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
          return PoEnergyContextUpdateComponentPower(v3, a2, a3);
        default:
          __fastfail(0x25u);
      }
    }
    v6 = (volatile signed __int64 **)&result[v5];
    if ( &result[v5] )
    {
      result = *v6;
      v7 = KiTimelineBitmapTime;
      v8 = KiTimelineBitmapTime <= (unsigned int)*v6;
      if ( KiTimelineBitmapTime != (unsigned int)*v6 )
      {
        goto LABEL_19;
      }
      if ( (BYTE4(result) & 1) == 0 )
      {
        do
        {
          v8 = v7 <= (unsigned int)result;
LABEL_19:
          if ( v8 )
          {
            if ( (unsigned int)result - v7 >= 0x20 )
            {
              return result;
            }
            HIDWORD(v10) = HIDWORD(result) | (1 << ((_BYTE)result - v7));
            if ( HIDWORD(v10) == HIDWORD(result) )
            {
              return result;
            }
            LODWORD(v10) = (_DWORD)result;
          }
          else
          {
            if ( v7 - (unsigned int)result >= 0x20 )
            {
              HIDWORD(v10) = 1;
            }
            else
            {
              HIDWORD(v10) = (HIDWORD(result) << (v7 - (_BYTE)result)) | 1;
            }
            LODWORD(v10) = v7;
          }
          v9 = result;
          result = (volatile signed __int64 *)_InterlockedCompareExchange64(
                                                (volatile signed __int64 *)v6,
                                                v10,
                                                (signed __int64)result);
        }
        while ( v9 != result );
      }
    }
  }
  return result;
}
