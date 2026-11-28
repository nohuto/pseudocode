/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C4A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801C4440 (--$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C4ED8 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801C5350 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  int v9; // edi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v10; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v12; // rbx
  __int64 v13; // rdx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo **v14; // rdx
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v16; // [rsp+20h] [rbp-30h]
  CHostedFlow *v17; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v18; // [rsp+38h] [rbp-18h] BYREF
  char *v19; // [rsp+40h] [rbp-10h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v9 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5)(
         a5,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &v18);
  if ( v9 >= 0 )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v9 = -2147417846;
    }
    else
    {
      v17 = 0LL;
      v19 = (char *)this - 16;
      LODWORD(a5) = *((_DWORD *)this + 11);
      *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
      *((_BYTE *)this + 40) = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v17);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler * const>(
             &v17,
             &a5,
             &v19);
      if ( v9 >= 0 )
      {
        v10 = v18;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
        v16 = v10;
        v12 = v17;
        v9 = CHostedFlow::Show(v17, StringRawBuffer, a2, a4, v16);
        if ( v9 >= 0 )
        {
          a5 = v12;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&a5);
          v13 = *((_QWORD *)this + 7);
          v9 = 0;
          if ( v13 != *((_QWORD *)this + 9)
            || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       (char *)this + 48,
                       v13 + 1),
                v9 >= 0) )
          {
            v14 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(*((_QWORD *)this + 6)
                                                                                      + 8 * (*((_QWORD *)this + 7))++);
            if ( v14 )
            {
              *v14 = 0LL;
              if ( v14 != &a5 )
              {
                a5 = 0LL;
                *v14 = v12;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&a5);
        }
      }
      *((_BYTE *)this + 40) = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v9;
}
