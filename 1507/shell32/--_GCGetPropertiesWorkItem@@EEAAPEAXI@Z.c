/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x180020E40
 * Callers:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>((_QWORD *)this + 17);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 96);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 80);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
