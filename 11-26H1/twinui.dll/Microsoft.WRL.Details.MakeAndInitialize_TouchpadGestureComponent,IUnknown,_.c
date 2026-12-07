/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureComponent,IUnknown,>(_QWORD *a1)
{
  CWRLObjectWithSite *v2; // rax
  CWRLObjectWithSite *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  CWRLObjectWithSite *v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CWRLObjectWithSite *)operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>(v2);
    *(_QWORD *)v3 = &TouchpadGestureComponent::`vftable';
    *((_QWORD *)v3 + 3) = &TouchpadGestureComponent::`vftable'{for `IImmersiveShellComponent'};
    *((_QWORD *)v3 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_QWORD *)v3 + 15) = 0LL;
    v8 = v3;
    v7 = 0LL;
    v4 = TouchpadGestureComponent::RuntimeClassInitialize(v3);
    v5 = *(_QWORD *)v3;
    if ( v4 < 0 )
    {
      (*(void (__fastcall **)(CWRLObjectWithSite *))(v5 + 16))(v3);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(CWRLObjectWithSite *, GUID *, _QWORD *))v5)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CWRLObjectWithSite *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
