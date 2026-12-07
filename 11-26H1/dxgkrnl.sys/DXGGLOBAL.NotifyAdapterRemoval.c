/*
 * XREFs of ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     DxgkNotifyAdapterRemoval
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SignalCrossAdapterSyncObjects@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::NotifyAdapterRemoval(DXGGLOBAL *this)
{
  char *v2; // rdi
  char *v3; // rbx
  char *v4; // rdx
  char *v5; // rsi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  DXGADAPTER *v8; // r10
  DXGADAPTERLISTLOCK *v9[2]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v10[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !*((_BYTE *)this + 305652) )
  {
    DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v9, (DXGGLOBAL *)((char *)this + 680));
    DXGAUTOADAPTERLISTLOCK::AcquireShared(v9);
    v2 = (char *)this + 808;
    v3 = (char *)*((_QWORD *)this + 101);
LABEL_3:
    while ( v3 != v2 && v3 )
    {
      v4 = v3;
      v5 = v3;
      v3 = *(char **)v3;
      _m_prefetchw(v4 + 24);
      v6 = *((_QWORD *)v4 + 3);
      while ( v6 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 3, v6 + 1, v6);
        if ( v7 == v6 )
        {
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v10, (struct DXGADAPTER *const)v4, 0LL);
          DXGADAPTER::ReleaseReference(v8);
          if ( *((_QWORD *)v5 + 405) )
          {
            if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v10, 0LL) >= 0 )
            {
              ADAPTER_RENDER::SignalCrossAdapterSyncObjects(*((ADAPTER_RENDER **)v5 + 405));
            }
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
          goto LABEL_3;
        }
      }
    }
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v9);
  }
}
