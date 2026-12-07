/*
 * XREFs of ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 * Callers:
 *     NtDxgkDestroyTrackedWorkload
 *     NtDxgkGetAvailableTrackedWorkloadIndex
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkResetTrackedWorkloadStatistics
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 *     DxgkLogInternalTriageEvent
 */

DXGTRACKEDWORKLOADBYHANDLE *__fastcall DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
        DXGTRACKEDWORKLOADBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGTRACKEDWORKLOAD **a4,
        struct DXGDEVICE **a5)
{
  __int64 v8; // rbp
  unsigned int v9; // eax
  struct _KTHREAD *v10; // r9
  unsigned int v11; // edx
  int v12; // edx
  __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 v17; // rdx
  DXGTRACKEDWORKLOAD *v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  DXGTRACKEDWORKLOAD *v21; // rcx
  _BYTE v22[88]; // [rsp+50h] [rbp-58h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  v8 = a2;
  if ( a3 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v22, a3);
    v9 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
    if ( v9 < *((_DWORD *)a3 + 74) )
    {
      v10 = a3[35];
      v11 = *((_DWORD *)v10 + 4 * v9 + 2);
      if ( (unsigned int)v8 >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 )
      {
        v12 = v11 & 0x1F;
        if ( v12 )
        {
          if ( v12 == 19 )
          {
            v14 = *((_QWORD *)v10 + 2 * v9);
            *(_QWORD *)this = v14;
            if ( v14 && *(_BYTE *)(v14 + 116) )
            {
              _m_prefetchw((const void *)(v14 + 72));
              v15 = *(_QWORD *)(v14 + 72);
              do
              {
                if ( !v15 )
                {
                  goto LABEL_21;
                }
                v16 = v15;
                v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 72), v15 + 1, v15);
              }
              while ( v16 != v15 );
              v17 = *(_QWORD *)(*(_QWORD *)this + 16LL);
              *((_QWORD *)this + 1) = v17;
              if ( !v17 )
              {
                WdLogSingleEntry0(3LL);
                v18 = *(DXGTRACKEDWORKLOAD **)this;
                WdLogGlobalForLineNumber = 85;
                DXGTRACKEDWORKLOAD::Release(v18);
LABEL_21:
                *(_QWORD *)this = 0LL;
                goto LABEL_11;
              }
              _m_prefetchw((const void *)(v17 + 64));
              v19 = *(_QWORD *)(v17 + 64);
              while ( v19 )
              {
                v20 = v19;
                v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 64), v19 + 1, v19);
                if ( v20 == v19 )
                {
                  goto LABEL_11;
                }
              }
              WdLogSingleEntry0(3LL);
              v21 = *(DXGTRACKEDWORKLOAD **)this;
              WdLogGlobalForLineNumber = 97;
              DXGTRACKEDWORKLOAD::Release(v21);
              *(_QWORD *)this = 0LL;
              *((_QWORD *)this + 1) = 0LL;
              goto LABEL_11;
            }
LABEL_10:
            WdLogSingleEntry1(3LL, v8);
            WdLogGlobalForLineNumber = 74;
LABEL_11:
            *a4 = *(struct DXGTRACKEDWORKLOAD **)this;
            *a5 = (struct DXGDEVICE *)*((_QWORD *)this + 1);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
            return this;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    *(_QWORD *)this = 0LL;
    goto LABEL_10;
  }
  WdLogSingleEntry1(3LL, 0LL);
  WdLogGlobalForLineNumber = 66;
  return this;
}
