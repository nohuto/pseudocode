/*
 * XREFs of ??$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@Microsoft@@YAJPEAPEAUIQosRecorder@@AEAPEBG1AEAW4_ScenarioId@@@Z @ 0x18043100C
 * Callers:
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180431C34 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIQosRecorder@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIQosRecorder@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180430ED0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIQosRecorder@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ??0CQosRecorder@@QEAA@XZ @ 0x180431490 (--0CQosRecorder@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQosRecorder@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180431F40 (-Release@-$RuntimeClass@U-$InterfaceList@UIQosRecorder@@U-$InterfaceList@VFtmBase@W_ea_180431F40.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQosRecorder,IQosRecorder,unsigned short const * &,unsigned short const * &,enum _ScenarioId &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        _DWORD *a4)
{
  __int64 v8; // rbx
  CQosRecorder *v9; // rax
  int v10; // edi
  CQosRecorder *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp

  *a1 = 0LL;
  v8 = 0LL;
  v9 = (CQosRecorder *)operator new((DirectUI *)0xF8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CQosRecorder::CQosRecorder(v9);
    v12 = *a2;
    v8 = (__int64)v11;
    v13 = *a3;
    *((_DWORD *)v11 + 22) = *a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)v11 + 5,
            v12,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)(v8 + 64),
              v13,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
        v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IQosRecorder,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                v8,
                &GUID_1b4a6cd1_9a58_4194_a596_84a787caf9eb,
                a1);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IQosRecorder,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
  return (unsigned int)v10;
}
