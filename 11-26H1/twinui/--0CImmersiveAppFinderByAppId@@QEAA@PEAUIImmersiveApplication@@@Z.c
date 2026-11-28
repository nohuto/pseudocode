/*
 * XREFs of ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18001CA00
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x1800280A8 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802C85DC (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802C8918 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v4(a2, this);
  return this;
}
