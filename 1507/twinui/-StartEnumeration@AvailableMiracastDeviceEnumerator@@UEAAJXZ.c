/*
 * XREFs of ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ @ 0x180484280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::StartEnumeration(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 56LL))(*((_QWORD *)this + 13));
  if ( v1 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids, v1);
  }
  return (unsigned int)v1;
}
