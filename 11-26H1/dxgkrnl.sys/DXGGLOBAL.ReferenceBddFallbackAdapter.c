/*
 * XREFs of ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 * Callers:
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     DxgkEscape
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGADAPTER *__fastcall DXGGLOBAL::ReferenceBddFallbackAdapter(DXGGLOBAL *this, unsigned __int64 *a2)
{
  char *v4; // r8
  __int64 i; // rbx
  __int64 v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  DXGADAPTERLISTLOCK *v10[3]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v10, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v10);
  v4 = (char *)this + 808;
  for ( i = *((_QWORD *)this + 101); (char *)i != v4 && i; i = v6 )
  {
    if ( DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)i) )
    {
      _m_prefetchw((const void *)(i + 24));
      v7 = *(_QWORD *)(i + 24);
      while ( v7 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(i + 24), v7 + 1, v7);
        if ( v8 == v7 )
        {
          *a2 = -1LL;
          goto LABEL_11;
        }
      }
    }
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 3476;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"BDD Fallback not found!", 3476LL, 0LL, 0LL, 0LL, 0LL);
  i = 0LL;
LABEL_11:
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v10);
  return (struct DXGADAPTER *)i;
}
