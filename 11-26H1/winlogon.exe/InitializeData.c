/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??0CGlobalStore@@QEAA@XZ
 *     ??0CMachine@@QEAA@XZ
 *     ??0CSession@@QEAA@XZ
 *     ??0CTraceCollector@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCTraceCollector@@UEAAPEAXI@Z
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 *     ?Initialize@CTraceCollector@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // edi
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  CMachine *v9; // rax
  CMachine *v10; // rcx
  CSession *v11; // rax
  CSession *v12; // rax
  CTraceCollector *v13; // rax
  __int64 v14; // rdx
  CTraceCollector *v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  CTraceCollector *v18; // rcx

  v2 = (CGlobalStore *)operator new(336LL);
  if ( v2 )
  {
    v3 = CGlobalStore::CGlobalStore(v2);
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 11;
LABEL_9:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  v4 = (*(__int64 (__fastcall **)(CGlobalStore *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( v4 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    v8 = 12;
    goto LABEL_54;
  }
  v9 = (CMachine *)operator new(96LL);
  if ( v9 )
  {
    v10 = CMachine::CMachine(v9);
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)a1 + 1) = v10;
  if ( v10 )
  {
    v4 = (*(__int64 (__fastcall **)(CMachine *))(*(_QWORD *)v10 + 8LL))(v10);
    if ( v4 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_55;
      }
      v8 = 14;
    }
    else
    {
      v11 = (CSession *)operator new(432LL);
      if ( v11 )
      {
        v12 = CSession::CSession(v11);
      }
      else
      {
        v12 = 0LL;
      }
      *((_QWORD *)a1 + 2) = v12;
      if ( !v12 )
      {
        v4 = 14;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 15;
          goto LABEL_9;
        }
        goto LABEL_55;
      }
      v4 = CSession::Initialize(v12, *(struct CGlobalStore **)a1);
      if ( v4 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v8 = 16;
      }
      else
      {
        v13 = (CTraceCollector *)operator new(216LL);
        if ( v13 )
        {
          v15 = CTraceCollector::CTraceCollector(v13, v14);
        }
        else
        {
          v15 = 0LL;
        }
        *((_QWORD *)a1 + 3) = v15;
        if ( !v15 )
        {
          v4 = 14;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 17;
            goto LABEL_9;
          }
          goto LABEL_55;
        }
        v4 = CTraceCollector::Initialize(v15);
        if ( !v4 )
        {
          goto LABEL_55;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v8 = 18;
      }
    }
LABEL_54:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v4);
    goto LABEL_55;
  }
  v4 = 14;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 13;
    goto LABEL_9;
  }
LABEL_55:
  if ( v4 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
    if ( v16 )
    {
      (**v16)(v16, 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v17 )
    {
      (**v17)(v17, 1LL);
      *((_QWORD *)a1 + 2) = 0LL;
    }
    v18 = (CTraceCollector *)*((_QWORD *)a1 + 3);
    if ( v18 )
    {
      CTraceCollector::`scalar deleting destructor'(v18, 1);
      *((_QWORD *)a1 + 3) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      (***(void (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 1LL);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v4;
}
