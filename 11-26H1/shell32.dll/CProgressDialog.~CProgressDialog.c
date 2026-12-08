/*
 * XREFs of ??1CProgressDialog@@EEAA@XZ
 * Callers:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialog::~CProgressDialog(CProgressDialog *this)
{
  __int64 i; // rdi

  *(_QWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_QWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_QWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_QWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_QWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_QWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
  for ( i = 0LL; i != 5; ++i )
  {
    Str_SetPtrW((LPWSTR *)this + i + 26, 0LL);
  }
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
}
