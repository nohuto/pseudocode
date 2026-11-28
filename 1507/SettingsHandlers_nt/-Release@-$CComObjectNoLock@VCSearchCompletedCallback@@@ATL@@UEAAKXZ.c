/*
 * XREFs of ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x180214990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x1800FE490 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x18021C40C (-SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z.c)
 */

__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::Release(int *a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  v3 = ATL::CComMultiThreadModel::SafeDecrementReference(a1 + 2);
  if ( !v3 && a1 )
  {
    *v2 = -1073741823;
    *(_QWORD *)a1 = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)(a1 + 8));
    operator delete(a1);
  }
  return v3;
}
