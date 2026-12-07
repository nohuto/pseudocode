/*
 * XREFs of ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkEnableStablePowerState@@YAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::EnableStablePowerState(DXGGLOBAL *this)
{
  DXGADAPTER **v1; // rsi
  DXGADAPTER *v2; // rbx
  DXGADAPTER *v3; // rdx
  DXGADAPTER *v4; // rdi
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  DXGADAPTERLISTLOCK *v7[2]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v8[144]; // [rsp+30h] [rbp-A8h] BYREF

  v1 = (DXGADAPTER **)((char *)this + 808);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v7, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v7);
  v2 = *v1;
LABEL_2:
  while ( v2 != (DXGADAPTER *)v1 && v2 )
  {
    v3 = v2;
    v4 = v2;
    v2 = *(DXGADAPTER **)v2;
    _m_prefetchw((char *)v3 + 24);
    v5 = *((_QWORD *)v3 + 3);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)v3 + 3, v5 + 1, v5);
      if ( v6 == v5 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v8, v3, 0LL);
        DXGADAPTER::ReleaseReference(v4);
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v8, 1, 0) >= 0 )
        {
          DXGADAPTER::EnableStablePowerState((unsigned __int64 **)v4);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v8);
        goto LABEL_2;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v7);
}
