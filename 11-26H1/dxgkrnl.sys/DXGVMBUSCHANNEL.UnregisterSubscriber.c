/*
 * XREFs of ?UnregisterSubscriber@DXGVMBUSCHANNEL@@IEAAJPEAVDXGCHANNELENDPOINTPROXY@@@Z
 * Callers:
 *     ?UnregisterAsSubscriber@DXGCHANNELENDPOINTPROXY@@MEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGVMBUSCHANNEL@@QEAAJXZ
 */

__int64 __fastcall DXGVMBUSCHANNEL::UnregisterSubscriber(DXGVMBUSCHANNEL *this, struct DXGCHANNELENDPOINTPROXY *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v4 = (__int64)a2 + 24;
  v5 = ((unsigned __int64)a2 + 16) & -(__int64)(a2 != 0LL);
  if ( !a2 )
  {
    v4 = 8LL;
  }
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = *(_QWORD **)v4, *v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  DXGVMBUSCHANNEL::Release(this);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  return 0LL;
}
