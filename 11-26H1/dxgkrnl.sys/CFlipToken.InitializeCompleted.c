/*
 * XREFs of ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 * Callers:
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CToken@@MEAAJXZ
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipToken::InitializeCompleted(
        CFlipToken *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2,
        char a3)
{
  int v6; // esi
  UINT v7; // ebp
  __int64 Win32kImportTable; // rax
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // eax
  UINT PlaneIndex; // eax
  __int64 v11; // rax
  D3DDDI_HDR_METADATA_TYPE HDRMetaDataType; // ecx
  __int32 v13; // ecx
  __int64 v14; // rbp
  _QWORD *v15; // r14
  _QWORD *v16; // rdi
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  char v22; // [rsp+88h] [rbp+20h] BYREF

  v6 = CToken::Initialize(this);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 24LL))(this);
    if ( (a2->Flags.Value & 0x180) == 0x100 )
    {
      CFlipToken::TraceStateChanged(this);
      return 3221225485LL;
    }
    *((_QWORD *)this + 13) = a2->FenceValue;
    if ( (signed int)a2->RemainingTokens < a2->ScrollRect.top && a2->ScrollRect.left < a2->ScrollRect.right )
    {
      *((_DWORD *)this + 17) = 1;
      *(_OWORD *)((char *)this + 72) = *(_OWORD *)&a2->RemainingTokens;
      *((_QWORD *)this + 11) = *(_QWORD *)&a2->ScrollRect.bottom;
    }
    *((_DWORD *)this + 32) = a2->FlipInterval;
    *((_DWORD *)this + 31) = a2->ScrollOffset.y;
    *((_DWORD *)this + 30) = a2->SwapChainIndex;
    *((_DWORD *)this + 57) = LODWORD(a2->Transform[4]);
    *((_BYTE *)this + 132) = (a2->Flags.Value & 0x800000) != 0;
    *((_BYTE *)this + 134) = (a2->Flags.Value & 2) != 0;
    *((_BYTE *)this + 152) = (a2->Flags.Value & 8) != 0;
    *((_BYTE *)this + 153) = (a2->Flags.Value & 0x10) != 0;
    *((_BYTE *)this + 133) = (a2->Flags.Value & 0x20) != 0;
    *((_BYTE *)this + 154) = (a2->Flags.Value & 0x40) != 0;
    *((_DWORD *)this + 39) = (a2->Flags.Value >> 7) & 3;
    *((_DWORD *)this + 34) = a2->PresentCount;
    *((_DWORD *)this + 35) = LODWORD(a2->RevealColor[0]);
    *((_DWORD *)this + 36) = LODWORD(a2->RevealColor[1]);
    *((_DWORD *)this + 37) = LODWORD(a2->RevealColor[2]);
    *((_DWORD *)this + 40) = LODWORD(a2->RevealColor[3]);
    *(_OWORD *)((char *)this + 164) = *(_OWORD *)((char *)&a2->1 + 580);
    *(_OWORD *)((char *)this + 180) = *(_OWORD *)&a2->DestWidth;
    *((_DWORD *)this + 49) = a2->SourceRect.right;
    *((_DWORD *)this + 50) = a2->SourceRect.bottom;
    *((_DWORD *)this + 143) = a2->ScatterBlts.Blts[11].DestinationOffset.x;
    *((_BYTE *)this + 579) = (a2->Flags.Value & 0x2000) != 0;
    *((_QWORD *)this + 74) = a2->dxgContext;
    *((_DWORD *)this + 152) = a2->VidPnSourceId;
    *((_DWORD *)this + 58) = a2->CustomDurationFlipInterval;
    *((_DWORD *)this + 153) = a2->CustomDuration;
    *((_BYTE *)this + 584) = (a2->Flags.Value & 0x8000000) != 0;
    v7 = 0;
    v6 = 0;
    if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a2->hSyncObject )
      {
        Win32kImportTable = DxgkGetWin32kImportTable();
        v6 = (*(__int64 (__fastcall **)(HANDLE, char *))(Win32kImportTable + 80))(a2->hSyncObject, (char *)this + 616);
        if ( v6 >= 0 )
        {
          *((_BYTE *)this + 585) = 1;
        }
      }
    }
    *((_DWORD *)this + 51) = a2->TargetRect.right;
    *((_DWORD *)this + 52) = a2->TargetRect.bottom;
    *((_DWORD *)this + 53) = LODWORD(a2->Transform[0]);
    *((_DWORD *)this + 54) = LODWORD(a2->Transform[1]);
    *((_DWORD *)this + 55) = LODWORD(a2->Transform[2]);
    *((_DWORD *)this + 56) = LODWORD(a2->Transform[3]);
    if ( !a2->PresentLimitSemaphoreId )
    {
      *((_BYTE *)this + 578) = 1;
    }
    *((_BYTE *)this + 582) = a3;
    Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a2->Flags.Value;
    if ( (*(_DWORD *)&Value & 0x100000) != 0 )
    {
      *((_QWORD *)this + 75) = a2->confirmationCookie;
      *((_BYTE *)this + 580) = 1;
    }
    else if ( (*(_DWORD *)&Value & 0x1000000) != 0 )
    {
      *((_BYTE *)this + 581) = 1;
    }
    PlaneIndex = a2->PlaneIndex;
    if ( PlaneIndex )
    {
      if ( PlaneIndex > 0x10 )
      {
        v6 = -1073741811;
      }
      else
      {
        *((_DWORD *)this + 78) = PlaneIndex;
        if ( a2->PlaneIndex )
        {
          do
          {
            v11 = 16LL * v7;
            *(_OWORD *)((char *)this + v11 + 316) = *(_OWORD *)((char *)&a2->ColorSpace + v11);
            (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 12) + 40LL))(
              *((_QWORD *)this + 12),
              (char *)&a2->ColorSpace + v11);
            ++v7;
          }
          while ( v7 < a2->PlaneIndex );
        }
      }
    }
    if ( *((_BYTE *)this + 154) )
    {
      HDRMetaDataType = a2->HDRMetaDataType;
      *((_DWORD *)this + 59) = HDRMetaDataType;
      v13 = HDRMetaDataType - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          *((_OWORD *)this + 15) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
          *((_OWORD *)this + 16) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[16];
          *((_OWORD *)this + 17) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[32];
          *((_OWORD *)this + 18) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[48];
          *((_QWORD *)this + 38) = *(_QWORD *)&a2->HDRMetaDataHDR10Plus.Data[64];
        }
      }
      else
      {
        *((_OWORD *)this + 15) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[12];
      }
    }
    if ( (a2->Flags.Value & 0x20000000) != 0
      && (!(*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this)
       || (*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 152LL))(this)) )
    {
      CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(this, 1);
    }
  }
  CFlipToken::TraceStateChanged(this);
  if ( v6 >= 0 )
  {
    v6 = CompositionSurfaceObject::NotifyTokenCompleted(*((CompositionSurfaceObject **)this + 6), this);
    if ( v6 >= 0 && !*((_BYTE *)this + 582) )
    {
      v22 = 0;
      *((_DWORD *)this + 6) = 3;
      CFlipToken::TraceStateChanged(this);
      v14 = *((_QWORD *)this + 6);
      v22 = 0;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v14 + 48), 0);
      *(_QWORD *)(v14 + 56) = PsGetCurrentThreadId();
      v22 = 0;
      if ( !*(_DWORD *)(v14 + 160)
        || (v15 = (_QWORD *)(v14 + 144), v16 = *(_QWORD **)(v14 + 144), v16 == (_QWORD *)(v14 + 144)) )
      {
LABEL_38:
        v6 = -1073741275;
      }
      else
      {
        while ( *(v16 - 1) != *((_QWORD *)this + 7) )
        {
          v16 = (_QWORD *)*v16;
          if ( v16 == v15 )
          {
            goto LABEL_38;
          }
        }
        v6 = (*(__int64 (__fastcall **)(_QWORD *, CFlipToken *, char *, _QWORD))(*(v16 - 3) + 136LL))(
               v16 - 3,
               this,
               &v22,
               0LL);
        if ( v6 >= 0 )
        {
          if ( v22 )
          {
            v18 = (_QWORD *)*v16;
            while ( v18 != v15 )
            {
              v19 = (_QWORD *)*v18;
              if ( *(_QWORD **)(*v18 + 8LL) != v18 || (v20 = (_QWORD *)v18[1], (_QWORD *)*v20 != v18) )
              {
                __fastfail(3u);
              }
              *v20 = v19;
              v21 = (void (__fastcall ***)(_QWORD, __int64))(v18 - 3);
              v19[1] = v20;
              v18 = v19;
              --*(_DWORD *)(v14 + 160);
              if ( v21 )
              {
                (**v21)(v21, 1LL);
              }
            }
          }
        }
      }
      CPushLock::ReleaseLock((PULONG_PTR)(v14 + 48));
    }
  }
  return (unsigned int)v6;
}
