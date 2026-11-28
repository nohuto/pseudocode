/*
 * XREFs of ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80
 * Callers:
 *     ?_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z @ 0x180560D24 (-_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?InternalAddRef@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEBAXXZ @ 0x18055F14C (-InternalAddRef@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18055F190 (-InternalRelease@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@VCMotionBackground@@@WRL@Microsoft@@YAJPEAVCMotionBackground@@PEAVWeakRef@01@@Z @ 0x180561594 (--$AsWeak@VCMotionBackground@@@WRL@Microsoft@@YAJPEAVCMotionBackground@@PEAVWeakRef@01@@Z.c)
 *     ??$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@WRL@Microsoft@@YA?AV?$ComPtr@UITimerElapsedHandler@Threading@System@Windows@@@01@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x18056166C (--$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd.c)
 *     ?GetKeyAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEA_KH@Z @ 0x180561D74 (-GetKeyAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqualHe.c)
 *     ?SetBusy@CContentTransform@@QEAAXM@Z @ 0x180562BE4 (-SetBusy@CContentTransform@@QEAAXM@Z.c)
 */

void __fastcall CStoryboard::Schedule(CStoryboard *this, struct CMotionBackground *a2, bool *a3)
{
  bool v6; // bl
  int i; // esi
  _QWORD *KeyAt; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v9; // rbx
  __int64 *v10; // rax
  int ActivationFactory; // eax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 *v14; // rdi
  int v15; // eax
  __int64 v16; // r15
  int j; // esi
  _QWORD *v18; // rax
  __int64 *v19; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl **v20; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v23; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h]

  LODWORD(v22) = 0;
  v6 = 1;
  for ( i = 0; i < *((_DWORD *)this + 14); ++i )
  {
    if ( !v6 )
      break;
    KeyAt = (_QWORD *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetKeyAt(
                        (__int64)this + 40,
                        i);
    v9 = *(Microsoft::WRL::Details::WeakReferenceImpl **)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                                                           (__int64)a2 + 144,
                                                           HIDWORD(*KeyAt));
    v21 = v9;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
    v6 = clock() > *((_DWORD *)v9 + 10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  *a3 = v6;
  if ( v6 )
  {
    v23 = (volatile signed __int64 *)a2;
    Microsoft::WRL::ComPtr<CMotionBackground>::InternalAddRef((__int64 *)&v23);
    v22 = 0LL;
    v20 = &v21;
    v21 = 0LL;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v20);
    ActivationFactory = Microsoft::WRL::AsWeak<CMotionBackground>(
                          (__int64)a2,
                          (Microsoft::WRL::Details::WeakReferenceImpl **)v10);
    if ( ActivationFactory >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.System.Threading.ThreadPoolTimer",
        0x29u,
        0x28u);
      v12 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ActivationFactory = RoGetActivationFactory(v12, &GUID_1a8a9d02_e482_461b_b8c7_8efad1cce590, &v22);
    }
    v13 = (unsigned int)(int)(float)(*((float *)this + 4) * 10000000.0);
    if ( ActivationFactory < 0 )
      goto LABEL_18;
    hstringHeader.Reserved.Reserved1 = a2;
    Microsoft::WRL::WeakRef::WeakRef(&hstringHeader.Reserved.Reserved2[8], &v21);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = this;
    Microsoft::WRL::Callback<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_>(
      (__int64 *)&v20,
      (__int64)&hstringHeader);
    v14 = (__int64 *)v20;
    if ( *((float *)this + 4) == 0.0 )
    {
      if ( v20 )
      {
        v15 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl **, _QWORD))*v20 + 3))(v20, 0LL);
LABEL_13:
        if ( v15 >= 0 )
        {
          for ( j = 0; j < *((_DWORD *)this + 14); ++j )
          {
            v18 = (_QWORD *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetKeyAt(
                              (__int64)this + 40,
                              j);
            v19 = *(__int64 **)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                                 (__int64)a2 + 144,
                                 HIDWORD(*v18));
            v20 = (Microsoft::WRL::Details::WeakReferenceImpl **)v19;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
            CContentTransform::SetBusy((CContentTransform *)v19, *((float *)this + 5));
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
        }
      }
    }
    else if ( v20 )
    {
      v16 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)v16 + 56LL))(
              v16,
              v14,
              v13,
              (char *)this + 24);
      goto LABEL_13;
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
LABEL_18:
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<CMotionBackground>::InternalRelease(&v23);
  }
}
