/*
 * XREFs of ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?CsExitInitiatedReleaseComponentReferencesPassiveLevel@@YAXPEAX@Z
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::ReleaseComponentReferencesHelper(DXGGLOBAL *this)
{
  _QWORD **v1; // r14
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  int v6; // eax
  ULONG i; // esi
  DXGADAPTERLISTLOCK *v8[2]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v9[144]; // [rsp+30h] [rbp-C8h] BYREF

  v1 = (_QWORD **)((char *)this + 808);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v8, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v8);
  v2 = *v1;
LABEL_2:
  while ( v2 != v1 && v2 )
  {
    v3 = (__int64)v2;
    v2 = (_QWORD *)*v2;
    if ( *(_DWORD *)(v3 + 4016) )
    {
      _m_prefetchw((const void *)(v3 + 24));
      v4 = *(_QWORD *)(v3 + 24);
      do
      {
        if ( !v4 )
        {
          WdLogSingleEntry1(3LL, v3);
          WdLogGlobalForLineNumber = 986;
          goto LABEL_2;
        }
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 24), v4 + 1, v4);
      }
      while ( v5 != v4 );
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v9, (struct DXGADAPTER *const)v3, 0LL);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v3);
      v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v9, 0LL);
      if ( v6 < 0 )
      {
        WdLogSingleEntry2(3LL, v3, v6);
        WdLogGlobalForLineNumber = 981;
      }
      else
      {
        for ( i = 0; i < *(_DWORD *)(v3 + 3480); ++i )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(v3 + 3336) + 520LL * i + 208) )
          {
            DXGADAPTER::SetPowerComponentIdleCBInternal((DXGADAPTER *)v3, i, 0);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 4016));
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v9);
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v8);
}
