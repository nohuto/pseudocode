/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011DC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800692B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x18011D138 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18011E1A4 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011E1CC (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011E6B0 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v5; // rdi
  __int64 (__fastcall *v9)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **); // rbx
  int v10; // esi
  _BYTE *v11; // rdi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v12; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v14; // rbx
  IMalloc *v15; // r8
  __int64 v16; // rdx
  CHostedFlow **v17; // rdx
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v19; // [rsp+20h] [rbp-30h]
  CHostedFlow *v20; // [rsp+30h] [rbp-20h] BYREF
  CHostedFlow *v21; // [rsp+38h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF

  v5 = a5;
  v22 = 0LL;
  v9 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  v10 = v9(v5, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v22);
  if ( v10 >= 0 )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v10 = -2147417846;
      goto LABEL_14;
    }
    v23 = (__int64)this - 16;
    LODWORD(a5) = *((_DWORD *)this + 11);
    *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
    *((_BYTE *)this + 40) = 1;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v21);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
            &v21,
            (int *)&a5,
            &v23);
    v11 = (char *)this + 40;
    if ( v10 < 0
      || (v12 = v22,
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL),
          v19 = v12,
          v14 = v21,
          v10 = CHostedFlow::Show(v21, StringRawBuffer, a2, a4, v19),
          v10 < 0) )
    {
LABEL_13:
      *v11 = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v21);
      goto LABEL_14;
    }
    v20 = v14;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v20);
    v16 = *((_QWORD *)this + 7);
    v10 = 0;
    if ( v16 == *((_QWORD *)this + 9) )
    {
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::_EnsureCapacity(
              (__int64)this + 48,
              v16 + 1,
              v15);
      if ( v10 < 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v20);
        goto LABEL_13;
      }
      v11 = (char *)this + 40;
    }
    v17 = (CHostedFlow **)(*((_QWORD *)this + 6) + 8 * (*((_QWORD *)this + 7))++);
    if ( v17 )
    {
      *v17 = 0LL;
      if ( v17 != &v20 )
      {
        *v17 = v14;
        v20 = 0LL;
      }
    }
    goto LABEL_12;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v10;
}
