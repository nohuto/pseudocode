/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140033C80
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140033FFC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x1400347F0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x140034848 (--0CGlobalStore@@QEAA@XZ.c)
 *     ??0CTraceCollector@@QEAA@XZ @ 0x140034914 (--0CTraceCollector@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14004EC60 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ??0CMachine@@QEAA@XZ @ 0x14004FA8C (--0CMachine@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x140086094 (--0CSession@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // edi
  CMachine *v5; // rcx
  __int64 v6; // rdx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  CMachine *v9; // rax
  CMachine *v10; // rcx
  CSession *v11; // rax
  CSession *v12; // rax
  CTraceCollector *v13; // rax
  CTraceCollector *v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  CTraceCollector *v17; // rcx

  v2 = (CGlobalStore *)operator new(0x150uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 11LL;
LABEL_9:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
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
  v9 = (CMachine *)operator new(0x60uLL);
  if ( v9 )
    v10 = CMachine::CMachine(v9);
  else
    v10 = 0LL;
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
      v11 = (CSession *)operator new(0x1B0uLL);
      if ( v11 )
        v12 = CSession::CSession(v11);
      else
        v12 = 0LL;
      *((_QWORD *)a1 + 2) = v12;
      if ( !v12 )
      {
        v4 = 14;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 15LL;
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
        v13 = (CTraceCollector *)operator new(0xD8uLL);
        if ( v13 )
          v14 = CTraceCollector::CTraceCollector(v13);
        else
          v14 = 0LL;
        *((_QWORD *)a1 + 3) = v14;
        if ( !v14 )
        {
          v4 = 14;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 17LL;
            goto LABEL_9;
          }
          goto LABEL_55;
        }
        v4 = CTraceCollector::Initialize(v14);
        if ( !v4 )
          goto LABEL_55;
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
    v6 = 13LL;
    goto LABEL_9;
  }
LABEL_55:
  if ( v4 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
    if ( v15 )
    {
      (**v15)(v15, 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v16 )
    {
      (**v16)(v16, 1LL);
      *((_QWORD *)a1 + 2) = 0LL;
    }
    v17 = (CTraceCollector *)*((_QWORD *)a1 + 3);
    if ( v17 )
    {
      CTraceCollector::`scalar deleting destructor'(v17, 1u);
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
