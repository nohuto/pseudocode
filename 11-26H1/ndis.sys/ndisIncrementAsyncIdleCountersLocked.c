/*
 * XREFs of ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ndisIncrementAsyncIdleCountersLocked(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  if ( a3 == 52 )
  {
    *(_DWORD *)(a1 + 144) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 20LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
    *(_DWORD *)(a1 + 520) += a2;
    return 1LL;
  }
  else
  {
    if ( a3 != 54 )
    {
      switch ( 0x140000000uLL )
      {
        case 0uLL:
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            return 0LL;
          }
          *(_DWORD *)(a1 + 512) |= 2u;
          goto LABEL_17;
        case 1uLL:
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            return 0LL;
          }
          *(_DWORD *)(a1 + 512) |= 4u;
LABEL_17:
          *(_DWORD *)(a1 + 144) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 20LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
          return 1LL;
        case 0xFuLL:
          *(_DWORD *)(a1 + 512) |= 0x10u;
          return 1LL;
        case 0x10uLL:
          *(_DWORD *)(a1 + 144) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 20LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
          *(_DWORD *)(a1 + 528) += a2;
          return 1LL;
        case 0x11uLL:
          if ( !*(_DWORD *)(a1 + 528) )
          {
            return 0LL;
          }
          *(_DWORD *)(a1 + 532) += a2;
          return 1LL;
        case 0x13uLL:
          if ( !*(_DWORD *)(a1 + 520) )
          {
            return 0LL;
          }
          *(_DWORD *)(a1 + 524) += a2;
          return 1LL;
        default:
          return 0LL;
      }
    }
    *(_DWORD *)(a1 + 144) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 20LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
    result = 1LL;
    *(_DWORD *)(a1 + 576) += a2;
  }
  return result;
}
