/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x18044E380
 * Callers:
 *     ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x18044E9B0 (--_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18044E2EC (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  `vector destructor iterator'((char *)this + 568, 56LL, 2, (void (__fastcall *)(char *))CMappingData::~CMappingData);
  `vector destructor iterator'(
    (char *)this + 520,
    24LL,
    2,
    (void (__fastcall *)(char *))CMappingDecorator::~CMappingDecorator);
  CValuePtr::Release((DirectUI::Value **)this + 63);
  CoTaskMemFree(*((LPVOID *)this + 61));
  CoTaskMemFree(*((LPVOID *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 58));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 57);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 56);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((_QWORD *)this + 55);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((_QWORD *)this + 54);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((CSafeElementProxy **)this);
  if ( *((int *)this + 66) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 66) = -2147024875;
  }
}
