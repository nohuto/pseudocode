/*
 * XREFs of ?CreateVmBusGuestSubscribers@DXGVAILGUESTOBJECT@@IEAAJXZ
 * Callers:
 *     ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGVAILGUESTOBJECT::CreateVmBusGuestSubscribers(DXGVAILGUESTOBJECT *this)
{
  PVOID v2; // rax
  DXGVMBUSCHANNEL ***v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  PVOID v6; // rax
  DXGVMBUSCHANNEL ***v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DXGVAILGUESTOBJECT *)((char *)this + 16), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_OWORD *)this + 5) != 0LL )
  {
    v5 = -1073740528;
    goto LABEL_15;
  }
  v2 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v2 )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    *(_QWORD *)v2 = &DXG_GUEST_REMOTEOBJECTCHANNEL::`vftable';
    *((_WORD *)v2 + 8) = 0;
    v3 = (DXGVMBUSCHANNEL ***)*((_QWORD *)this + 9);
    *((_QWORD *)this + 10) = v2;
    v4 = DXGVMBUSCHANNEL::RegisterSubscriber(
           v3,
           0x6F746D72u,
           (struct IDXGCHANNELSUBSCRIBER *)v2,
           (struct IDXGCHANNEL **)v2 + 1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v6 )
      {
        *((_QWORD *)v6 + 1) = 0LL;
        *(_QWORD *)v6 = &DXG_GUEST_COMPOSITIONOBJECTCHANNEL::`vftable';
        *((_WORD *)v6 + 8) = 0;
        v7 = (DXGVMBUSCHANNEL ***)*((_QWORD *)this + 9);
        *((_QWORD *)this + 11) = v6;
        v8 = DXGVMBUSCHANNEL::RegisterSubscriber(
               v7,
               0x706D6F63u,
               (struct IDXGCHANNELSUBSCRIBER *)v6,
               (struct IDXGCHANNEL **)v6 + 1);
        v5 = v8;
        if ( v8 >= 0 )
        {
          goto LABEL_15;
        }
        WdLogSingleEntry1(3LL, v8);
        WdLogGlobalForLineNumber = 2096;
      }
      else
      {
        *((_QWORD *)this + 11) = 0LL;
        v5 = -1073741801;
        WdLogSingleEntry1(3LL, -1073741801LL);
        WdLogGlobalForLineNumber = 2084;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 2073;
    }
  }
  else
  {
    *((_QWORD *)this + 10) = 0LL;
    v5 = -1073741801;
    WdLogSingleEntry1(3LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2061;
  }
  v9 = *((_QWORD *)this + 10);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    *((_QWORD *)this + 10) = 0LL;
  }
  v10 = *((_QWORD *)this + 11);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
    *((_QWORD *)this + 11) = 0LL;
  }
LABEL_15:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return v5;
}
