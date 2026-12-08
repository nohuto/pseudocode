/*
 * XREFs of ??1CFSDropTargetHelper@@QEAA@XZ
 * Callers:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFSDropTargetHelper::~CFSDropTargetHelper(CFSDropTargetHelper *this)
{
  __int64 v2; // rcx

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  ILFree(*(LPITEMIDLIST *)this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
}
