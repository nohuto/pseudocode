/*
 * XREFs of _LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 256LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 96) - 112LL;
    operator delete(*(void **)(a2 + 40), *(const struct std::nothrow_t **)(a2 + 32));
  }
}
