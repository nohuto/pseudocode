/*
 * XREFs of ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x18050878C
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180508054 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEndpointMonitor::Initialize(CEndpointMonitor *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             &GUID_c02216f6_8c67_4b5b_9d00_d008e73e0064,
             23LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 2) + 24LL))(
               *((_QWORD *)this + 2),
               &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
               23LL);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, CEndpointMonitor *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               this);
  }
  return result;
}
