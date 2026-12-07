/*
 * XREFs of ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??0MultiMonitorDescriptor@DxgMonitor@@QEAA@AEAUIMonitorDescriptor@1@0@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddDescriptorsToCache@MonitorDescriptorState@DxgMonitor@@AEAAXXZ
 *     ?CreateFromDescriptors@EdidMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?CreateFromSingleEdidBlob@EdidMonitorDescriptor@DxgMonitor@@SAJAEAU_DXGK_MONITOR_DESCRIPTOR@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?ExtractFromEdid@DisplayIdMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@KAEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     _guard_dispatch_icall
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::OnInitializePhysicalMonitor(
        DxgMonitor::MonitorDescriptorState *this)
{
  int v2; // edi
  unsigned int j; // r15d
  char *v4; // rax
  size_t v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  PVOID v25; // rax
  PVOID v26; // rbx
  __int64 v27; // rax
  int v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, __int64); // rax
  bool v30; // zf
  unsigned int i; // r15d
  char *v32; // rax
  size_t v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  PVOID v44; // rax
  PVOID v45; // rbx
  __int64 v46; // rax
  int v47; // eax
  __int64 (__fastcall ***v48)(_QWORD, __int64); // rax
  __int64 v49; // rcx
  struct DxgMonitor::IMonitorDescriptor **v50; // rbx
  int v51; // eax
  DxgMonitor::MultiMonitorDescriptor *v52; // rax
  __int64 v53; // rax
  void *v55[2]; // [rsp+30h] [rbp-10h] BYREF
  size_t Size; // [rsp+80h] [rbp+40h] BYREF
  void *v57; // [rsp+88h] [rbp+48h] BYREF
  void *v58; // [rsp+90h] [rbp+50h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 167;
  }
  v57 = 0LL;
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = *((_QWORD *)this + 14);
    *(_OWORD *)v55 = 0LL;
    LODWORD(v55[0]) = 1;
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    v2 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v17 + 16LL))(v17, v55);
    if ( v2 == -1073741822 )
    {
      for ( i = 0; i <= 0xFE; ++i )
      {
        v32 = (char *)operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
        v33 = (size_t)v32;
        if ( !v32 )
        {
          Size = 0LL;
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 226;
LABEL_56:
          v2 = -1073741801;
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
            (void **)&Size,
            0LL);
          goto LABEL_101;
        }
        memset(v32 + 24, 0, 0x80uLL);
        *(_QWORD *)v33 = 0LL;
        *(_QWORD *)(v33 + 8) = 0LL;
        *(_QWORD *)(v33 + 16) = 128LL;
        v34 = *((_QWORD *)this + 14);
        Size = v33;
        v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, size_t))(*(_QWORD *)v35 + 8LL))(
                v35,
                i << 7,
                128LL,
                v33 + 24);
        v2 = v36;
        if ( v36 == -1071841279 || v36 == -1071774719 )
        {
          if ( i )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 250;
          }
          WdLogSingleEntry1(3LL, (__int64)this);
          WdLogGlobalForLineNumber = 252;
          goto LABEL_51;
        }
        if ( v36 == -1071841272 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v38, v37, v39) + 24) = i;
          WdLogGlobalForLineNumber = 264;
          goto LABEL_51;
        }
        if ( v36 < 0 )
        {
          WdLogSingleEntry1(2LL, v36);
          WdLogGlobalForLineNumber = 278;
LABEL_51:
          v2 = 0;
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
            (void **)&Size,
            0LL);
          goto LABEL_58;
        }
        *(_DWORD *)(v33 + 8) = 2;
        *(_DWORD *)(v33 + 12) = i != 0 ? 255 : 1;
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
          (void ***)v33,
          (void ***)&v57);
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
          (void ***)&v57,
          (void ***)&Size);
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
          (void **)&Size,
          0LL);
      }
      if ( v2 < 0 )
      {
        goto LABEL_101;
      }
LABEL_58:
      if ( !v57 )
      {
        goto LABEL_29;
      }
      if ( !i )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 311;
      }
      v40 = DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
              (__int64 **)&v57,
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
      v2 = v40;
      if ( v40 == -1073741801 )
      {
        goto LABEL_29;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v42, v41, v43) + 24) = v40;
      WdLogGlobalForLineNumber = 320;
LABEL_63:
      v2 = 0;
      goto LABEL_30;
    }
    v18 = DxgMonitor::EdidMonitorDescriptor::CreateFromSingleEdidBlob(
            (__int64)v55,
            (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
    v2 = v18;
    if ( v18 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v20, v19, v21) + 24) = v18;
      v2 = 0;
      WdLogGlobalForLineNumber = 197;
    }
    if ( !v55[1] )
    {
      goto LABEL_30;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v55[1]);
    v55[1] = 0LL;
    HIDWORD(v55[0]) = 0;
  }
  else
  {
    v2 = 0;
    for ( j = 0; j <= 0xFE; ++j )
    {
      v4 = (char *)operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v5 = (size_t)v4;
      if ( !v4 )
      {
        Size = 0LL;
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 341;
        goto LABEL_56;
      }
      memset(v4 + 24, 0, 0x80uLL);
      *(_QWORD *)v5 = 0LL;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 128LL;
      v6 = *((_QWORD *)this + 14);
      Size = v5;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, size_t))(*(_QWORD *)v7 + 8LL))(
             v7,
             j << 7,
             128LL,
             v5 + 24);
      v2 = v8;
      if ( v8 == -1071841279 || v8 == -1071774719 )
      {
        if ( j )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 365;
        }
        WdLogSingleEntry1(3LL, (__int64)this);
        WdLogGlobalForLineNumber = 367;
        goto LABEL_14;
      }
      if ( v8 == -1071841272 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9, v11) + 24) = j;
        WdLogGlobalForLineNumber = 379;
        goto LABEL_14;
      }
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(2LL, v8);
        WdLogGlobalForLineNumber = 393;
LABEL_14:
        v2 = 0;
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
          (void **)&Size,
          0LL);
        break;
      }
      *(_DWORD *)(v5 + 8) = 2;
      *(_DWORD *)(v5 + 12) = j != 0 ? 255 : 1;
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)v5,
        (void ***)&v57);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)&v57,
        (void ***)&Size);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        (void **)&Size,
        0LL);
    }
    if ( v57 )
    {
      if ( !j )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 426;
      }
      v12 = DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
              (__int64 **)&v57,
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
      v2 = v12;
      if ( v12 != -1073741801 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13, v15) + 24) = v12;
        WdLogGlobalForLineNumber = 435;
        goto LABEL_63;
      }
    }
  }
LABEL_29:
  if ( v2 < 0 )
  {
    goto LABEL_101;
  }
LABEL_30:
  v22 = *((_QWORD *)this + 14);
  LODWORD(Size) = 0;
  v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
  v24 = (*(__int64 (__fastcall **)(__int64, size_t *, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, &Size, 0LL);
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (_DWORD)Size )
    {
      if ( (unsigned int)Size <= 0x10000 )
      {
        v44 = operator new[]((unsigned int)Size, 0x4D677844u, POOL_FLAG_PAGED);
        v58 = v44;
        v45 = v44;
        if ( v44 )
        {
          memset(v44, 0, (unsigned int)Size);
          v46 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
          v47 = (*(__int64 (__fastcall **)(__int64, size_t *, PVOID))(*(_QWORD *)v46 + 24LL))(v46, &Size, v45);
          if ( v47 < 0 )
          {
            WdLogSingleEntry1(2LL, v47);
            WdLogGlobalForLineNumber = 487;
          }
          else
          {
            v48 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
            if ( v48 )
            {
              v48 = (__int64 (__fastcall ***)(_QWORD, __int64))DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                                                                 (__int64)v48,
                                                                 &v58,
                                                                 Size);
            }
            wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 17,
              v48);
            if ( !*((_QWORD *)this + 17) )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 473;
            }
            v30 = *((_QWORD *)this + 16) == 0LL;
            *((_BYTE *)this + 152) = 0;
            if ( v30 )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 481;
            }
          }
          goto LABEL_67;
        }
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 492;
        goto LABEL_66;
      }
      WdLogSingleEntry1(3LL, (unsigned int)Size);
      WdLogGlobalForLineNumber = 499;
    }
  }
  else
  {
    if ( v24 != -1073741789 )
    {
      goto LABEL_82;
    }
    if ( (unsigned int)(Size - 1) <= 0xFFFF )
    {
      v25 = operator new[]((unsigned int)Size, 0x4D677844u, POOL_FLAG_PAGED);
      v58 = v25;
      v26 = v25;
      if ( v25 )
      {
        memset(v25, 0, (unsigned int)Size);
        v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
        v28 = (*(__int64 (__fastcall **)(__int64, size_t *, PVOID))(*(_QWORD *)v27 + 24LL))(v27, &Size, v26);
        if ( v28 < 0 )
        {
          WdLogSingleEntry1(2LL, v28);
          WdLogGlobalForLineNumber = 542;
        }
        else
        {
          v29 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( v29 )
          {
            v29 = (__int64 (__fastcall ***)(_QWORD, __int64))DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                                                               (__int64)v29,
                                                               &v58,
                                                               Size);
          }
          wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
            (__int64 (__fastcall ****)(_QWORD, __int64))this + 17,
            v29);
          if ( !*((_QWORD *)this + 17) )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 528;
          }
          v30 = *((_QWORD *)this + 16) == 0LL;
          *((_BYTE *)this + 152) = 0;
          if ( v30 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 536;
          }
        }
        goto LABEL_67;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 547;
LABEL_66:
      v2 = -1073741801;
LABEL_67:
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v58);
      goto LABEL_82;
    }
    WdLogSingleEntry1(3LL, (unsigned int)Size);
    WdLogGlobalForLineNumber = 554;
  }
LABEL_82:
  if ( v2 < 0 )
  {
    goto LABEL_101;
  }
  v49 = *((_QWORD *)this + 16);
  v50 = (struct DxgMonitor::IMonitorDescriptor **)((char *)this + 136);
  if ( !v49 || *v50 )
  {
    goto LABEL_94;
  }
  LODWORD(Size) = 0;
  (*(void (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v49 + 232LL))(v49, &v58, &Size);
  if ( !v58 )
  {
    v2 = -1073741801;
    v51 = -1073741801;
LABEL_92:
    WdLogSingleEntry1(2LL, v51);
    WdLogGlobalForLineNumber = 584;
    goto LABEL_93;
  }
  v51 = DxgMonitor::DisplayIdMonitorDescriptor::ExtractFromEdid(
          (unsigned __int8 **)&v58,
          Size,
          (__int64 (__fastcall ****)(_QWORD, __int64))this + 17);
  if ( *v50 )
  {
    *((_BYTE *)this + 152) = 1;
  }
  if ( (int)(v51 + 0x80000000) >= 0 && v51 != -1073741275 )
  {
    goto LABEL_92;
  }
LABEL_93:
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v58);
  if ( v2 < 0 )
  {
    goto LABEL_101;
  }
LABEL_94:
  if ( *((_QWORD *)this + 16)
    && *v50
    && (*(unsigned int (__fastcall **)(struct DxgMonitor::IMonitorDescriptor *))(*(_QWORD *)*v50 + 48LL))(*v50) == 2 )
  {
    v52 = (DxgMonitor::MultiMonitorDescriptor *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v52 )
    {
      v52 = DxgMonitor::MultiMonitorDescriptor::MultiMonitorDescriptor(
              v52,
              *((struct DxgMonitor::IMonitorDescriptor **)this + 16),
              *v50);
    }
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 18,
      (__int64 (__fastcall ***)(_QWORD, __int64))v52);
    if ( !*((_QWORD *)this + 18) )
    {
      v2 = -1073741801;
    }
  }
LABEL_101:
  v53 = *((_QWORD *)this + 18);
  if ( v53 || (v53 = *((_QWORD *)this + 16)) != 0 || (v53 = *((_QWORD *)this + 17)) != 0 )
  {
    *((_QWORD *)this + 20) = v53;
  }
  DxgMonitor::MonitorDescriptorState::AddDescriptorsToCache(this);
  wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
    &v57,
    0LL);
  return (unsigned int)v2;
}
