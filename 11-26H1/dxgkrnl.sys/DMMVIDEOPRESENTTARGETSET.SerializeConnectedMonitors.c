/*
 * XREFs of ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Clear@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@@@@QEAAXXZ
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::SerializeConnectedMonitors(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // r12
  int v11; // ebx
  int v12; // eax
  struct _DMM_MONITOR_SERIALIZATION *v13; // rbx
  __int64 v14; // rcx
  struct DXGADAPTER *v15; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  SIZE_T v19; // rdx
  _QWORD *v20; // rcx
  int v21; // eax
  unsigned __int8 v22; // dl
  _BYTE *v23; // r14
  __int64 v24; // rbx
  unsigned __int8 v25; // di
  char *v26; // rsi
  _QWORD *v27; // rdx
  DXGMONITOR *v28[4]; // [rsp+30h] [rbp-39h] BYREF
  void **v29; // [rsp+50h] [rbp-19h] BYREF
  void **v30; // [rsp+58h] [rbp-11h] BYREF
  int v31; // [rsp+60h] [rbp-9h]
  _QWORD v32[2]; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp+Fh]
  int v34; // [rsp+80h] [rbp+17h]
  __int64 v35; // [rsp+88h] [rbp+1Fh]
  __int64 (__fastcall ***v36)(_QWORD, __int64); // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v37; // [rsp+E0h] [rbp+77h] BYREF

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1006;
    }
    v31 = 0;
    v29 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v5 = a1 + 24;
    v33 = 0LL;
    v30 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    v34 = 2;
    v32[1] = v32;
    v6 = 0LL;
    v35 = 0LL;
    v32[0] = v32;
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 != a1 + 24 )
    {
      v6 = v7 - 8;
    }
    while ( v6 )
    {
      if ( *(_QWORD *)(v6 + 112) )
      {
        v8 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
        v9 = v8;
        if ( !v8 )
        {
          v36 = 0LL;
          WdLogSingleEntry2(6LL, 56LL, v6);
          WdLogGlobalForLineNumber = 1028;
          v11 = -1073741801;
          goto LABEL_32;
        }
        v8[1] = 0LL;
        v8[2] = 0LL;
        *v8 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
        v8[3] = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
        v8[4] = 0LL;
        v8[5] = 0LL;
        v8[6] = 256LL;
        v10 = *(_QWORD *)(v6 + 112);
        v36 = (__int64 (__fastcall ***)(_QWORD, __int64))v8;
        if ( !v10 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1039;
        }
        v37 = 0LL;
        if ( !v10 )
        {
          v11 = -1073741811;
LABEL_30:
          ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a1 + 88));
          WdLogSingleEntry4(2LL, *(_QWORD *)(v6 + 112), *(unsigned int *)(v6 + 24), (__int64)ContainingAdapter, v11);
          WdLogGlobalForLineNumber = 1061;
LABEL_32:
          auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v36);
          goto LABEL_55;
        }
        MONITOR_MGR::AcquireMonitorShared(v28, v10);
        if ( !v28[0] )
        {
          v11 = -1073741275;
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 3486;
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v28);
          goto LABEL_30;
        }
        v11 = DXGMONITOR::_SerializeMonitor(v28[0], &v37, 0LL);
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v28);
        if ( v11 < 0 && v11 != -1073741789 )
        {
          goto LABEL_30;
        }
        if ( v11 != -1073741789 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1066;
        }
        v12 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(v9, v37);
        v11 = v12;
        if ( v12 < 0 )
        {
          WdLogSingleEntry1(2LL, v12);
          WdLogGlobalForLineNumber = 1076;
          goto LABEL_32;
        }
        v13 = (struct _DMM_MONITOR_SERIALIZATION *)v9[4];
        MONITOR_MGR::AcquireMonitorShared(v28, v10);
        if ( !v28[0] )
        {
          v11 = -1073741275;
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 3486;
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v28);
LABEL_26:
          v15 = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a1 + 88));
          WdLogSingleEntry4(2LL, *(_QWORD *)(v6 + 112), *(unsigned int *)(v6 + 24), (__int64)v15, v11);
          WdLogGlobalForLineNumber = 1094;
          goto LABEL_32;
        }
        v11 = DXGMONITOR::_SerializeMonitor(v28[0], &v37, v13);
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v28);
        if ( v11 < 0 )
        {
          goto LABEL_26;
        }
        v36 = 0LL;
        Queue<DMM::AutoBuffer<_DMM_MONITOR_SERIALIZATION>>::Enqueue(&v29, v9);
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v36);
        v5 = a1 + 24;
      }
      v14 = *(_QWORD *)(v6 + 8);
      v6 = v14 - 8;
      if ( v14 == v5 )
      {
        v6 = 0LL;
      }
    }
    v17 = 1LL;
    v18 = 0LL;
    if ( v33 > 1 )
    {
      v17 = v33;
    }
    v19 = 4 * v17 + 4;
    if ( (_QWORD *)v32[0] != v32 )
    {
      v18 = v32[0] - 8LL;
    }
    while ( v18 )
    {
      v20 = *(_QWORD **)(v18 + 8);
      v19 += *(_QWORD *)(v18 + 40);
      v18 = (__int64)(v20 - 1);
      if ( v20 == v32 )
      {
        v18 = 0LL;
      }
    }
    v21 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, v19);
    v11 = v21;
    if ( v21 >= 0 )
    {
      v22 = 1;
      v23 = (_BYTE *)a2[4];
      v24 = 0LL;
      v25 = 0;
      if ( (unsigned __int8)v33 > 1u )
      {
        v22 = v33;
      }
      *v23 = v33;
      v26 = (char *)(a2[4] + 4LL + 4LL * v22);
      if ( (_QWORD *)v32[0] != v32 )
      {
        v24 = v32[0] - 8LL;
      }
      while ( v24 )
      {
        *(_DWORD *)&v23[4 * v25 + 4] = (_DWORD)v26 - (_DWORD)v23;
        memmove(v26, *(const void **)(v24 + 32), *(_QWORD *)(v24 + 40));
        v26 += *(_QWORD *)(v24 + 40);
        v27 = *(_QWORD **)(v24 + 8);
        v24 = (__int64)(v27 - 1);
        if ( v27 == v32 )
        {
          v24 = 0LL;
        }
        ++v25;
      }
      if ( v25 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1171;
      }
      v11 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 1131;
    }
LABEL_55:
    v29 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v30 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    DoublyLinkedList<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>>::Clear((__int64)&v30);
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1000;
  }
  return result;
}
