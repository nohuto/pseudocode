/*
 * XREFs of ?CreateFromDescriptors@EdidMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 * Callers:
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?OnInitializeSimulatedMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_EEdidMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
        __int64 **a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64))
{
  DxgMonitor::EdidMonitorDescriptor *v4; // rax
  DxgMonitor::EdidMonitorDescriptor *v5; // rbx
  unsigned int v6; // esi
  __int64 *v7; // r9
  int IsEDIDBaseBlock; // eax
  unsigned int v9; // edi
  _QWORD *v10; // r15
  __int64 v11; // rax
  bool v12; // cf
  SIZE_T v13; // rax
  char *v14; // rax
  char *v15; // rdi
  __int64 result; // rax
  void *v17; // [rsp+60h] [rbp+18h] BYREF
  DxgMonitor::EdidMonitorDescriptor *v18; // [rsp+68h] [rbp+20h] BYREF

  v4 = (DxgMonitor::EdidMonitorDescriptor *)operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *(_QWORD *)v4 = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptor'};
    v6 = 0;
    v18 = v4;
    *((_QWORD *)v4 + 1) = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptorEnumerator'};
    *((_QWORD *)v4 + 3) = 0LL;
    v7 = *a1;
    while ( v7 )
    {
      if ( !*v7 )
      {
        IsEDIDBaseBlock = EDIDV1_IsEDIDBaseBlock((const unsigned __int8 *)v7 + 24);
        v9 = IsEDIDBaseBlock;
        if ( IsEDIDBaseBlock < 0 )
        {
          WdLogSingleEntry1(3LL, IsEDIDBaseBlock);
          WdLogGlobalForLineNumber = 262;
          MonitorLogBadEDID(v9);
LABEL_28:
          DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'(v5, 1);
          return v9;
        }
      }
      v7 = (__int64 *)*v7;
      ++v6;
    }
    if ( !v6 )
    {
      v9 = -1071841279;
      goto LABEL_28;
    }
    v10 = (_QWORD *)((char *)v5 + 24);
    v11 = 8LL * v6;
    if ( !is_mul_ok(v6, 8uLL) )
    {
      v11 = -1LL;
    }
    v12 = __CFADD__(v11, 8LL);
    v13 = v11 + 8;
    if ( v12 )
    {
      v13 = -1LL;
    }
    v14 = (char *)operator new[](v13, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v14 )
    {
      v15 = v14 + 8;
      *(_QWORD *)v14 = v6;
      `vector constructor iterator'(
        v14 + 8,
        8LL,
        v6,
        (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
    }
    else
    {
      v15 = 0LL;
    }
    wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
      (char **)v5 + 3,
      v15);
    if ( !*v10 )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 281;
      v9 = -1073741801;
      goto LABEL_28;
    }
    *((_DWORD *)v5 + 4) = v6;
    do
    {
      if ( !*a1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 294;
      }
      wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
        &v17,
        *a1);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)(*v10 + 8LL * --v6),
        (void ***)a1);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)a1,
        (void ***)&v17);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        &v17,
        0LL);
    }
    while ( v6 );
    if ( *a1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 301;
    }
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::operator=(
      a2,
      (__int64 (__fastcall ****)(_QWORD, __int64))&v18);
    if ( v18 )
    {
      DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'(v18, 1);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 247;
  }
  return result;
}
