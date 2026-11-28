/*
 * XREFs of ??1IconLayoutEngine@@QEAA@XZ @ 0x1802A4EAC
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180488F68 (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006D78C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x1802A4F38 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IconLayoutEngine::~IconLayoutEngine(IconLayoutEngine *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 232));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    *((_QWORD *)this + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel((IconLayoutEngine *)((char *)this + 24));
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    CZeroInitNew::operator delete(v3);
}
