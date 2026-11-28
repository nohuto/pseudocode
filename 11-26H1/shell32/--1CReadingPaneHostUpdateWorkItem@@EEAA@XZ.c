/*
 * XREFs of ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ @ 0x18005F028
 * Callers:
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180060460 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18021F950 (--1-$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(CReadingPaneHostUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>((char *)this + 176);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((char *)this + 136);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
