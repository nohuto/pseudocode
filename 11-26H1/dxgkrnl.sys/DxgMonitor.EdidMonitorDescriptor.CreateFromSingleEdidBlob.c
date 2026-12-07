/*
 * XREFs of ?CreateFromSingleEdidBlob@EdidMonitorDescriptor@DxgMonitor@@SAJAEAU_DXGK_MONITOR_DESCRIPTOR@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_EEdidMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     memset
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::CreateFromSingleEdidBlob(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64))
{
  int v2; // eax
  __int64 result; // rax
  int IsEDIDBaseBlock; // eax
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  char **v8; // rdi
  _QWORD *v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // rax
  bool v12; // cf
  SIZE_T v13; // rax
  char *v14; // rax
  char *v15; // rbx
  unsigned int v16; // r13d
  _QWORD *v17; // rax
  _QWORD *v18; // r12
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  DxgMonitor::EdidMonitorDescriptor *v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall ****v24)(_QWORD, __int64); // [rsp+68h] [rbp+10h]

  v24 = a2;
  v2 = *(_DWORD *)(a1 + 4);
  if ( !v2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 185;
    return 0LL;
  }
  if ( (v2 & 0x7F) != 0 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 192;
  }
  else
  {
    IsEDIDBaseBlock = EDIDV1_IsEDIDBaseBlock(*(const unsigned __int8 **)(a1 + 8));
    v6 = IsEDIDBaseBlock;
    if ( IsEDIDBaseBlock >= 0 )
    {
      v7 = operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v8 = (char **)v7;
      if ( v7 )
      {
        v7[2] = 0LL;
        *v7 = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptor'};
        v9 = v7 + 3;
        v23 = (DxgMonitor::EdidMonitorDescriptor *)v7;
        v7[1] = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptorEnumerator'};
        v7[3] = 0LL;
        v10 = *(_DWORD *)(a1 + 4) >> 7;
        v11 = 8LL * v10;
        if ( !is_mul_ok(v10, 8uLL) )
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
          *(_QWORD *)v14 = v10;
          `vector constructor iterator'(
            v14 + 8,
            8LL,
            v10,
            (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
        }
        else
        {
          v15 = 0LL;
        }
        wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
          v8 + 3,
          v15);
        if ( *v9 )
        {
          *((_DWORD *)v8 + 4) = v10;
          v16 = 0;
          while ( v16 < v10 )
          {
            v17 = operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
            v18 = v17;
            if ( !v17 )
            {
              v6 = -1073741801;
              WdLogSingleEntry1(2LL, -1073741801LL);
              WdLogGlobalForLineNumber = 221;
              goto LABEL_22;
            }
            memset(v17 + 3, 0, 0x80uLL);
            *v18 = 0LL;
            v18[1] = 0LL;
            v18[2] = 128LL;
            v19 = v16;
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
              (void **)(*v9 + 8LL * v16),
              v18);
            v20 = *(_QWORD *)(a1 + 8);
            v21 = v16++ << 7;
            v22 = *(_QWORD *)(*v9 + 8 * v19);
            *(_OWORD *)(v22 + 24) = *(_OWORD *)(v20 + v21);
            *(_OWORD *)(v22 + 40) = *(_OWORD *)(v20 + v21 + 16);
            *(_OWORD *)(v22 + 56) = *(_OWORD *)(v20 + v21 + 32);
            *(_OWORD *)(v22 + 72) = *(_OWORD *)(v20 + v21 + 48);
            *(_OWORD *)(v22 + 88) = *(_OWORD *)(v20 + v21 + 64);
            *(_OWORD *)(v22 + 104) = *(_OWORD *)(v20 + v21 + 80);
            *(_OWORD *)(v22 + 120) = *(_OWORD *)(v20 + v21 + 96);
            *(_OWORD *)(v22 + 136) = *(_OWORD *)(v20 + v21 + 112);
            *(_DWORD *)(*(_QWORD *)(*v9 + 8 * v19) + 8LL) = 2;
            *(_DWORD *)(*(_QWORD *)(*v9 + 8 * v19) + 12LL) = 1;
          }
          wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::operator=(
            v24,
            (__int64 (__fastcall ****)(_QWORD, __int64))&v23);
          if ( v23 )
          {
            DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'(v23, 1);
          }
          return 0LL;
        }
        v6 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
        WdLogGlobalForLineNumber = 213;
LABEL_22:
        DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'((DxgMonitor::EdidMonitorDescriptor *)v8, 1);
      }
      else
      {
        v6 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
        WdLogGlobalForLineNumber = 207;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, IsEDIDBaseBlock);
      WdLogGlobalForLineNumber = 200;
      MonitorLogBadEDID(v6);
    }
    return v6;
  }
  return result;
}
