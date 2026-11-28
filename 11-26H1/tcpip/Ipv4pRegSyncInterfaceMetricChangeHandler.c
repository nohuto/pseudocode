/*
 * XREFs of Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1401A2DF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceMetricChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  char v4; // al

  if ( a3 )
  {
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
    v4 = 0;
  }
  else
  {
    v4 = 1;
  }
  *(_BYTE *)(a2 + 6) = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids);
  }
  return 0LL;
}
