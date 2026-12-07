/*
 * XREFs of ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CImmersiveAppFinderByAppId *__fastcall CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
        CImmersiveAppFinderByAppId *this,
        struct IImmersiveApplication *a2)
{
  void (__fastcall *v4)(struct IImmersiveApplication *, CImmersiveAppFinderByAppId *); // rbx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v4 = *(void (__fastcall **)(struct IImmersiveApplication *, CImmersiveAppFinderByAppId *))(*(_QWORD *)a2 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v4(a2, this);
  return this;
}
