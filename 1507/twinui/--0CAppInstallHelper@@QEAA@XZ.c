/*
 * XREFs of ??0CAppInstallHelper@@QEAA@XZ @ 0x180284FD0
 * Callers:
 *     ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJPEAPEAVCAppInstallHelper@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284E9C (--$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 * Callees:
 *     ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x1800F3B80 (--0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppInstallHelper *__fastcall CAppInstallHelper::CAppInstallHelper(CAppInstallHelper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  __int64 v3; // rdx
  CAppInstallHelper *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppReadinessTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CAppInstallHelper::`vftable';
  Microsoft::WRL::Wrappers::Event::Event((CAppInstallHelper *)((char *)this + 16), 0LL);
  *((_QWORD *)this + 5) &= v3;
  result = this;
  *((_QWORD *)this + 6) &= v3;
  *((_QWORD *)this + 7) &= v3;
  *((_QWORD *)this + 8) &= v3;
  *((_QWORD *)this + 9) &= v3;
  *((_QWORD *)this + 10) &= v3;
  *((_QWORD *)this + 11) &= v3;
  *((_QWORD *)this + 12) &= v3;
  *((_QWORD *)this + 13) &= v3;
  return result;
}
