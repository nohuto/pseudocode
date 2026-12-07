/*
 * XREFs of ?CopyInstance@MonitorModes@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 * Callers:
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??0MonitorModes@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorModes@DxgMonitor@@@Z
 */

_QWORD *__fastcall DxgMonitor::MonitorModes::CopyInstance(
        __int64 a1,
        _QWORD *a2,
        const struct DxgMonitor::IMonitorComponentParent *a3,
        const struct DxgMonitor::IMonitorRegistry *a4)
{
  DxgMonitor::MonitorModes *v8; // rax
  DxgMonitor::MonitorModes *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdi
  char *v12; // r15
  char *v13; // rax
  char *v14; // rcx
  char **v15; // rdx
  char *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  _QWORD *v19; // rbp
  _QWORD *v20; // rcx
  _OWORD *v21; // rdi
  char *v22; // r14
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  char **v25; // rdx
  char *v26; // rax
  _QWORD *v27; // rcx
  DxgMonitor::MonitorModes *v29[9]; // [rsp+20h] [rbp-48h] BYREF

  v8 = (DxgMonitor::MonitorModes *)operator new(0xF8uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v9 = DxgMonitor::MonitorModes::MonitorModes(v8, a3, a4);
  }
  else
  {
    v9 = 0LL;
  }
  v29[0] = v9;
  if ( v9 )
  {
    *((_BYTE *)v9 + 116) = *(_BYTE *)(a1 + 116);
    *((_DWORD *)v9 + 28) = *(_DWORD *)(a1 + 112);
    v10 = *(_QWORD *)(a1 + 128);
    if ( v10 == a1 + 128 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = v10 - 96;
      if ( !v10 )
      {
        v11 = 0LL;
      }
    }
    v12 = (char *)v9 + 128;
    while ( v11 )
    {
      v13 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v14 = v13;
      if ( !v13 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 79;
LABEL_21:
        *a2 = 0LL;
        goto LABEL_22;
      }
      *(_OWORD *)v13 = *(_OWORD *)v11;
      *((_OWORD *)v13 + 1) = *(_OWORD *)(v11 + 16);
      *((_OWORD *)v13 + 2) = *(_OWORD *)(v11 + 32);
      *((_OWORD *)v13 + 3) = *(_OWORD *)(v11 + 48);
      *((_OWORD *)v13 + 4) = *(_OWORD *)(v11 + 64);
      *((_OWORD *)v13 + 5) = *(_OWORD *)(v11 + 80);
      *((_OWORD *)v13 + 6) = *(_OWORD *)(v11 + 96);
      *((_QWORD *)v13 + 14) = *(_QWORD *)(v11 + 112);
      v15 = (char **)*((_QWORD *)v9 + 17);
      if ( *v15 != v12 )
      {
LABEL_36:
        __fastfail(3u);
      }
      v16 = v13 + 96;
      *((_QWORD *)v14 + 13) = v15;
      *(_QWORD *)v16 = v12;
      *v15 = v16;
      *((_QWORD *)v9 + 17) = v16;
      ++*((_DWORD *)v9 + 30);
      if ( v11 == *(_QWORD *)(a1 + 144) )
      {
        *((_QWORD *)v9 + 18) = v14;
      }
      v17 = *(_QWORD *)(v11 + 96);
      if ( v17 == a1 + 128 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = v17 - 96;
        if ( !v17 )
        {
          v11 = 0LL;
        }
      }
    }
    v18 = *(_DWORD *)(a1 + 124);
    v19 = (_QWORD *)(a1 + 176);
    *((_DWORD *)v9 + 31) = v18;
    v20 = (_QWORD *)*v19;
    if ( (_QWORD *)*v19 == v19 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = v20 - 6;
      if ( !v20 )
      {
        v21 = 0LL;
      }
    }
    v22 = (char *)v9 + 176;
    while ( v21 )
    {
      v23 = operator new(0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v24 = v23;
      if ( !v23 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 127;
        goto LABEL_21;
      }
      *v23 = *v21;
      v23[1] = v21[1];
      v23[2] = v21[2];
      v23[3] = v21[3];
      v25 = (char **)*((_QWORD *)v9 + 23);
      if ( *v25 != v22 )
      {
        goto LABEL_36;
      }
      v26 = (char *)(v23 + 3);
      *((_QWORD *)v24 + 7) = v25;
      *(_QWORD *)v26 = v22;
      *v25 = v26;
      *((_QWORD *)v9 + 23) = v26;
      ++*((_DWORD *)v9 + 42);
      v27 = (_QWORD *)*((_QWORD *)v21 + 6);
      if ( v27 == v19 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = v27 - 6;
        if ( !v27 )
        {
          v21 = 0LL;
        }
      }
    }
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
      a2,
      (__int64 *)v29);
LABEL_22:
    wistd::unique_ptr<DxgMonitor::MonitorModes,wistd::default_delete<DxgMonitor::MonitorModes>>::reset(v29, 0LL);
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
