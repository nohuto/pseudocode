/*
 * XREFs of ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 * Callers:
 *     ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ?CreateVmBusChannel@@YAJPEAXPEAPEAVDXGVMBUSCHANNEL@@@Z
 *     ?CreateVmBusGuestSubscribers@DXGVAILGUESTOBJECT@@IEAAJXZ
 *     ?SetVmBusChannel@DXGVAILGUESTOBJECT@@QEAAXPEAVDXGVMBUSCHANNEL@@@Z
 */

__int64 __fastcall DXGVAILGUESTOBJECT::Initialize(DXGVAILGUESTOBJECT *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int VmBusGuestSubscribers; // eax
  struct DXGVMBUSCHANNEL *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = CreateVmBusChannel(0LL, &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    DXGVAILGUESTOBJECT::SetVmBusChannel(this, v6);
    VmBusGuestSubscribers = DXGVAILGUESTOBJECT::CreateVmBusGuestSubscribers(this);
    v3 = VmBusGuestSubscribers;
    if ( VmBusGuestSubscribers < 0 )
    {
      WdLogSingleEntry1(3LL, VmBusGuestSubscribers);
      WdLogGlobalForLineNumber = 2003;
      DXGVAILGUESTOBJECT::SetVmBusChannel(this, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v2);
    WdLogGlobalForLineNumber = 1988;
  }
  return v3;
}
