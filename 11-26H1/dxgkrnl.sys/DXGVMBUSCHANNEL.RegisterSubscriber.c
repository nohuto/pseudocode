/*
 * XREFs of ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 * Callers:
 *     ?CreateVmBusGuestSubscribers@DXGVAILGUESTOBJECT@@IEAAJXZ
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Create@DXGCHANNELENDPOINTPROXY@@SAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAVDXGVMBUSCHANNEL@@PEAPEAV1@@Z
 *     ?ProxyFromSubscriberTag@DXGVMBUSCHANNEL@@AEAAJIPEAPEAVDXGCHANNELENDPOINTPROXY@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVMBUSCHANNEL::RegisterSubscriber(
        DXGVMBUSCHANNEL ***this,
        unsigned int a2,
        struct IDXGCHANNELSUBSCRIBER *a3,
        struct IDXGCHANNEL **a4)
{
  __int64 v5; // rsi
  unsigned int v8; // edi
  int v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  struct DXGCHANNELENDPOINTPROXY *v12; // rcx
  DXGVMBUSCHANNEL *v13; // rax
  DXGVMBUSCHANNEL **v14; // rdx
  struct DXGCHANNELENDPOINTPROXY *v16; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v17[64]; // [rsp+58h] [rbp-40h] BYREF

  v5 = a2;
  v16 = 0LL;
  v8 = -1073740008;
  if ( (unsigned int)DXGVMBUSCHANNEL::ProxyFromSubscriberTag((DXGVMBUSCHANNEL *)this, a2, &v16) == -1073741275 )
  {
    v9 = DXGCHANNELENDPOINTPROXY::Create(v5, a3, (struct DXGVMBUSCHANNEL *)this, &v16);
    v8 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry3(3LL, v5, v9, (__int64)this);
      WdLogGlobalForLineNumber = 506;
    }
    else
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(this + 9), 1);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
      _m_prefetchw(this + 1);
      v10 = *((_DWORD *)this + 2);
      while ( v10 )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)this + 2, v10 + 1, v10);
        if ( v11 == v10 )
        {
          goto LABEL_8;
        }
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 496;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"b", 496LL, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
      v12 = v16;
      if ( v16 )
      {
        v13 = (struct DXGCHANNELENDPOINTPROXY *)((char *)v16 + 16);
      }
      else
      {
        v13 = 0LL;
      }
      v14 = this[7];
      if ( *v14 != (DXGVMBUSCHANNEL *)(this + 6) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = this + 6;
      *((_QWORD *)v13 + 1) = v14;
      *v14 = v13;
      this[7] = (DXGVMBUSCHANNEL **)v13;
      *a4 = v12;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    }
  }
  return v8;
}
