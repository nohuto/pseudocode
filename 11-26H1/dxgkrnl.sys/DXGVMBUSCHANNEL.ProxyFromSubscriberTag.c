/*
 * XREFs of ?ProxyFromSubscriberTag@DXGVMBUSCHANNEL@@AEAAJIPEAPEAVDXGCHANNELENDPOINTPROXY@@@Z
 * Callers:
 *     ?ProcessPacket@DXGVMBUSCHANNEL@@QEAAJIPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

__int64 __fastcall DXGVMBUSCHANNEL::ProxyFromSubscriberTag(
        DXGVMBUSCHANNEL *this,
        int a2,
        struct DXGCHANNELENDPOINTPROXY **a3)
{
  unsigned int v6; // edi
  _QWORD **v7; // rbx
  _QWORD *v8; // r9
  __int64 v9; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF

  v6 = -1073741275;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  v7 = (_QWORD **)((char *)this + 48);
  v8 = *v7;
  if ( *v7 != v7 )
  {
    while ( v8 != v7 )
    {
      v9 = (__int64)v8 + 20;
      if ( !v8 )
      {
        v9 = 36LL;
      }
      if ( *(_DWORD *)v9 == a2 )
      {
        *a3 = (struct DXGCHANNELENDPOINTPROXY *)((unsigned __int64)(v8 - 2) & -(__int64)(v8 != 0LL));
        v6 = 0;
        break;
      }
      v8 = (_QWORD *)*v8;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return v6;
}
