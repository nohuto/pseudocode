/*
 * XREFs of ??1CAttributeParserBase@@UEAA@XZ @ 0x180325258
 * Callers:
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

void __fastcall CAttributeParserBase::~CAttributeParserBase(CAttributeParserBase *this)
{
  ATTRIBUTEVALUE *v2; // rcx

  *(_QWORD *)this = &CAppSpaceAttributeParser::`vftable';
  v2 = (ATTRIBUTEVALUE *)*((_QWORD *)this + 6);
  if ( v2 )
    ATTRIBUTEVALUE::`vector deleting destructor'(v2);
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
