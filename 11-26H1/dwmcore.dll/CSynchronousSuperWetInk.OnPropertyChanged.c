/*
 * XREFs of ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 * Callers:
 *     ?SetInkLookupId@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetIsVail@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJ_N@Z
 *     ?SetLookupMode@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetPerFrameDataAllocationOffset@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetPerFrameDataAllocationSize@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetPerFrameDataSharedSection@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJPEAVCSharedSectionBase@@@Z
 *     ?SetPerFrameDataSize@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetReferenceSurface@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJPEAVCCompositionSurfaceBitmap@@@Z
 *     ?SetTipPointsAllocationOffset@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetTipPointsAllocationSize@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetTipPointSize@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJI@Z
 *     ?SetTipPointsSharedSection@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJPEAVCSharedSectionBase@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ?Create@CGenericInkTipPointSource@@SAJPEAVCSharedSectionBase@@IIIPEAPEAV1@@Z
 *     ?Create@CSharedCircularQueue@@SAJV?$span@$$CBE$0?0@gsl@@IPEAPEAV1@@Z
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xx_EventWriteTransfer
 */

void __fastcall CSynchronousSuperWetInk::OnPropertyChanged(CSynchronousSuperWetInk *this)
{
  struct CGenericInkTipPointSource **v1; // rax
  unsigned int v3; // r9d
  unsigned int v4; // edx
  unsigned int v5; // r8d
  struct CSharedSectionBase *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edx
  CSharedSectionBase *v10; // rcx
  const void *v11; // rbp
  unsigned int v12; // r9d
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  char *v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  char v19; // [rsp+50h] [rbp-18h]

  v1 = (struct CGenericInkTipPointSource **)((char *)this + 88);
  if ( !*((_QWORD *)this + 11) )
  {
    v3 = *((_DWORD *)this + 38);
    if ( v3 )
    {
      v4 = *((_DWORD *)this + 36);
      if ( v4 )
      {
        v5 = *((_DWORD *)this + 37);
        if ( v5 )
        {
          v6 = (struct CSharedSectionBase *)*((_QWORD *)this + 24);
          if ( v6 )
          {
            CGenericInkTipPointSource::Create(v6, v4, v5, v3, v1);
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 26) )
  {
    goto LABEL_17;
  }
  v7 = *((_DWORD *)this + 41);
  if ( !v7 )
  {
    goto LABEL_17;
  }
  v8 = *((_DWORD *)this + 39);
  if ( !v8 )
  {
    goto LABEL_17;
  }
  v9 = *((_DWORD *)this + 40);
  if ( !v9 )
  {
    goto LABEL_17;
  }
  v10 = (CSharedSectionBase *)*((_QWORD *)this + 25);
  if ( !v10 )
  {
    goto LABEL_17;
  }
  v11 = CSharedSectionBase::ResolveAllocation(v10, v8, v9);
  if ( v11 )
  {
    v18 = 0LL;
    v17 = (char *)this + 216;
    v19 = 1;
    gsl::details::extent_type<-1>::extent_type<-1>(v16, v12);
    if ( v16[0] == -1LL )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v16[1] = v11;
    v13 = (unsigned int)CSharedCircularQueue::Create((unsigned int *)v16, v7, &v18) >> 31;
    wil::details::out_param_t<std::unique_ptr<CSharedCircularQueue>>::~out_param_t<std::unique_ptr<CSharedCircularQueue>>((__int64)&v17);
    if ( !(_BYTE)v13 )
    {
      Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 26, *((_QWORD *)this + 25));
LABEL_17:
      if ( CSynchronousSuperWetInk::IsSuperWetCompatible(this) )
      {
        CResource::NotifyOnChanged(v14, 0, 0LL);
        std::vector<unsigned char>::reserve(
          (__int64)this + 264,
          (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 27) + 8LL) * *(_DWORD *)(*((_QWORD *)this + 27) + 12LL)));
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
        {
          McTemplateU0xx_EventWriteTransfer(
            v15,
            &EVTDESC_SYNCHRONOUSSUPERWETINK_SUCCESSFULLY_REGISTERED,
            this,
            *((_QWORD *)this + 23));
        }
      }
    }
  }
}
