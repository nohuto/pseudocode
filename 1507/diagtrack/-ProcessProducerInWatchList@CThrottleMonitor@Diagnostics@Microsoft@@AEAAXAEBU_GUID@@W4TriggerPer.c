/*
 * XREFs of ?ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPersistence@@_K@Z @ 0x18002D994
 * Callers:
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x18002DB28 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 * Callees:
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CThrottleMonitor::ProcessProducerInWatchList(
        __int64 a1,
        const void *a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  _QWORD *v9; // rbx
  unsigned __int64 result; // rax
  int v11; // r8d
  int v12; // r9d
  int v13; // ecx

  v6 = *(__int64 **)(2616LL * a3 + a1 + 2632);
  v7 = v6;
  v8 = (__int64 *)v6[1];
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0(v8 + 4, a2, 0x10uLL) >= 0 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( v7 == v6 || memcmp_0(a2, v7 + 4, 0x10uLL) < 0 )
    v7 = v6;
  v9 = (_QWORD *)v7[6];
  result = 6000000000LL * (*(unsigned __int64 *)&Microsoft::Diagnostics::Utils::GetFileTimeAsULL() / 0x165A0BC00LL - 5);
  if ( a4 >= result )
  {
    if ( v9[3] < 6000000000LL
               * (*(unsigned __int64 *)&Microsoft::Diagnostics::Utils::GetFileTimeAsULL() / 0x165A0BC00LL - 5) )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
    }
    v11 = a4 / 0x165A0BC00LL % 6;
    v12 = v9[3] / 0x165A0BC00uLL % 6;
    if ( a4 > v9[3] )
    {
      if ( v11 != v12 )
      {
        v13 = (v12 + 1) % 6;
        if ( v13 != v11 )
        {
          do
          {
            *((_DWORD *)v9 + v13) = 0;
            v13 = (v13 + 1) % 6;
          }
          while ( v13 != v11 );
          *((_DWORD *)v9 + v11) = 0;
        }
      }
      v9[3] = a4;
    }
    result = v11;
    ++*((_DWORD *)v9 + v11);
  }
  return result;
}
