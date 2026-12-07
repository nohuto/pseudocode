/*
 * XREFs of EnforceDriverModelScalingPolicy
 * Callers:
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall EnforceDriverModelScalingPolicy(unsigned int *a1, int *a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rbx
  struct DXGGLOBAL *v6; // rdi
  struct _KTHREAD **v7; // rcx
  char *v8; // rdx
  __int64 i; // rdi
  __int64 v10; // r8
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  DXGADAPTER *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  int AdapterDefaultScaling; // eax
  DXGFASTMUTEX *v20; // rcx
  int v21; // ecx
  int v22; // eax
  DXGFASTMUTEX *v23; // rcx
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _KTHREAD **v25; // [rsp+58h] [rbp-A8h] BYREF
  char v26; // [rsp+60h] [rbp-A0h]
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v31; // [rsp+C8h] [rbp-38h]
  char v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]

  Global = DXGGLOBAL::GetGlobal();
  v5 = *(_QWORD *)a1;
  v24 = v5;
  v6 = Global;
  if ( v5 )
  {
    v7 = (struct _KTHREAD **)((char *)Global + 760);
    v26 = 0;
    v25 = (struct _KTHREAD **)((char *)Global + 760);
    if ( Global == (struct DXGGLOBAL *)-760LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v7 = v25;
    }
    if ( v7[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v25);
    v8 = (char *)v6 + 808;
    for ( i = *((_QWORD *)v6 + 101); (char *)i != v8 && i; i = v10 )
    {
      v10 = *(_QWORD *)i;
      if ( *(_QWORD *)(i + 412) == __PAIR64__(HIDWORD(v24), v5) )
      {
        _m_prefetchw((const void *)(i + 24));
        v11 = *(_QWORD *)(i + 24);
        while ( v11 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(i + 24), v11 + 1, v11);
          if ( v12 == v11 )
          {
            goto LABEL_14;
          }
        }
      }
    }
    i = 0LL;
LABEL_14:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
    if ( i )
    {
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(i + 184)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(i + 168)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9114;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Potentinal Deadlock code path, Please contact basevid",
          9114LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v17 = *(_QWORD *)(i + 3232);
        if ( !*(_BYTE *)(v17 + 289) )
        {
          v18 = *a2;
          if ( *(int *)(*(_QWORD *)(v17 + 16) + 3116LL) >= 1105 )
          {
            if ( v18 != 255 )
            {
              goto LABEL_27;
            }
          }
          else if ( (unsigned int)(v18 - 4) > 1 )
          {
            goto LABEL_27;
          }
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v24, *(_QWORD *)(v17 + 104));
          AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(*(_QWORD *)(i + 3232) + 104LL));
          v20 = (DXGFASTMUTEX *)(v24 + 40);
          *a2 = AdapterDefaultScaling;
          DXGFASTMUTEX::Release(v20);
        }
LABEL_27:
        DXGADAPTER::ReleaseReference((DXGADAPTER *)i);
        return;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, (struct DXGADAPTER *const)i, 0LL);
      if ( v32 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v30, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      v13 = v31;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v31 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v31 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, (const EVENT_DESCRIPTOR *)"g", v15, 72);
          }
          KeWaitForSingleObject((char *)v31 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v31, 0LL);
        v13 = v31;
      }
      v33 = 0LL;
      v32 = 1;
      if ( *((_DWORD *)v13 + 50) != 1 )
      {
        goto LABEL_36;
      }
      if ( v29 != v31 )
      {
        COREACCESS::AcquireShared((COREACCESS *)v28, 0LL);
        if ( *((_DWORD *)v29 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v28);
LABEL_36:
          COREACCESS::Release((COREACCESS *)v30);
          WdLogSingleEntry4(3LL, -1073741130LL, i, *(int *)(i + 416), *(unsigned int *)(i + 412));
          WdLogGlobalForLineNumber = 9134;
          goto LABEL_26;
        }
      }
      v16 = *(_QWORD *)(i + 3232);
      v27[1] = 1;
      if ( *(_BYTE *)(v16 + 289) )
      {
LABEL_25:
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v27);
LABEL_26:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
        goto LABEL_27;
      }
      v21 = *a2;
      if ( *(int *)(*(_QWORD *)(v16 + 16) + 3116LL) >= 1105 )
      {
        if ( v21 != 255 )
        {
          goto LABEL_25;
        }
      }
      else if ( (unsigned int)(v21 - 4) > 1 )
      {
        goto LABEL_25;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v24, *(_QWORD *)(v16 + 104));
      v22 = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(*(_QWORD *)(i + 3232) + 104LL));
      v23 = (DXGFASTMUTEX *)(v24 + 40);
      *a2 = v22;
      DXGFASTMUTEX::Release(v23);
      goto LABEL_25;
    }
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3386;
  }
  WdLogSingleEntry2(3LL, (int)a1[1], *a1);
  WdLogGlobalForLineNumber = 9098;
}
