/*
 * XREFs of WrapSinkAndAdviseCollection @ 0x18014F9B8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18041F4AC (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCollectionSink@@UEAAKXZ @ 0x1800B50F0 (-Release@CCollectionSink@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z @ 0x18014FAE0 (--0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall WrapSinkAndAdviseCollection(__int64 a1, struct ICollectionEventSink *a2, HWND a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  CCollectionSink *v9; // rax
  CCollectionSink *v10; // rdi
  unsigned int v11; // edx

  *a4 = 0;
  v8 = -2147024882;
  v9 = (CCollectionSink *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v9 )
    v10 = CCollectionSink::CCollectionSink(v9, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, CCollectionSink *, _DWORD *))(*(_QWORD *)a1 + 112LL))(a1, v10, a4);
    CCollectionSink::Release(v10, v11);
  }
  return v8;
}
