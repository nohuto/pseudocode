/*
 * XREFs of NdisPDStartup
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_CLIENT@@QEAAPEAXI@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     ?ndisPDReferenceClientDriver@@YAEPEAX@Z
 *     WPP_RECORDER_SF_qql
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall NdisPDStartup(
        _NDIS_PROTOCOL_BLOCK *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        KPushLockBase **a4,
        _QWORD *a5)
{
  char v6; // r15
  unsigned int v10; // ebx
  KPushLockBase *PoolWithTag; // rax
  KPushLockBase *v12; // rdi
  unsigned __int64 *v13; // rax
  struct KPushLockBase *v14; // rdx
  KPushLockBase *i; // rax
  ULONG ClearBitsAndSet; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  KPushLockBase *v20; // rax
  KPushLockBase **Value; // rdx
  __int64 v23; // [rsp+38h] [rbp-40h]
  KLockThisExclusive v24; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x13u,
      (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
      a1,
      a2,
      a3);
  }
  *a4 = 0LL;
  if ( a1->Header.Type == 3 || a1->Header.Type == 4 )
  {
    PoolWithTag = (KPushLockBase *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 'cADN');
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[10].m_Lock.Value = 0LL;
      PoolWithTag[11].m_Lock.Value = 0LL;
      PoolWithTag[12].m_Lock.Value = 0LL;
      *(_WORD *)&PoolWithTag[13].m_Lock.0 = 0;
      PoolWithTag[1].m_Lock.Value = 0LL;
      PoolWithTag->m_Lock.Value = 0LL;
      v13 = (unsigned __int64 *)&PoolWithTag[2];
      v13[1] = (unsigned __int64)v13;
      *v13 = (unsigned __int64)v13;
      v12[5].m_Lock.Value = (unsigned __int64)&v12[4];
      v12[4].m_Lock.Value = (unsigned __int64)&v12[4];
      v12[7].m_Lock.Value = (unsigned __int64)&v12[6];
      v12[6].m_Lock.Value = (unsigned __int64)&v12[6];
      v12[9].m_Lock.Value = (unsigned __int64)&v12[8];
      v12[8].m_Lock.Value = (unsigned __int64)&v12[8];
      if ( ndisPDReferenceClientDriver(a1) )
      {
        v14 = qword_140124F18;
        v6 = 1;
        v12[10].m_Lock.Value = (unsigned __int64)a1;
        v12[11].m_Lock.Value = a2;
        v12[12].m_Lock.Value = a3;
        *a4 = v12;
        *a5 = &unk_1400FA540;
        KLockThisExclusive::KLockThisExclusive(&v24, v14);
        for ( i = (KPushLockBase *)qword_140124F18[1].m_Lock.Value;
              i != &qword_140124F18[1];
              i = (KPushLockBase *)i->m_Lock.Value )
        {
          if ( (_NDIS_PROTOCOL_BLOCK *)i[10].m_Lock.Value == a1 )
          {
            v10 = -1073740008;
LABEL_16:
            KLockHolder::~KLockHolder(&v24);
            goto LABEL_17;
          }
        }
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)&qword_140124F18[3], 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          v10 = -1073741618;
          goto LABEL_16;
        }
        *(_WORD *)&v12[13].m_Lock.0 = ClearBitsAndSet;
        v20 = qword_140124F18 + 1;
        Value = (KPushLockBase **)qword_140124F18[2].m_Lock.Value;
        if ( *Value != &qword_140124F18[1] )
        {
          __fastfail(3u);
        }
        v12->m_Lock.Value = (unsigned __int64)v20;
        v12[1].m_Lock.Value = (unsigned __int64)Value;
        *Value = v12;
        v20[1].m_Lock.Value = (unsigned __int64)v12;
        KLockHolder::~KLockHolder(&v24);
        v10 = 0;
      }
      else
      {
        v10 = -1073741436;
LABEL_17:
        NDIS_PD_CLIENT::`scalar deleting destructor'((NDIS_PD_CLIENT *)v12);
        if ( v6 )
        {
          ndisPDDereferenceClientDriver(a1, v17, v18, v19);
        }
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741788;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = v10;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x14u,
      (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
      a1,
      *a4,
      v23);
  }
  return v10;
}
