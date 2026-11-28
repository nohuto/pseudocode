/*
 * XREFs of ??0CPartialPropertyChangeOperation@@QEAA@XZ @ 0x180439268
 * Callers:
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x18043983C (-CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleV.c)
 * Callees:
 *     <none>
 */

CPartialPropertyChangeOperation *__fastcall CPartialPropertyChangeOperation::CPartialPropertyChangeOperation(
        CPartialPropertyChangeOperation *this)
{
  CPartialPropertyChangeOperation *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  *(PROPERTYKEY *)((char *)this + 32) = PKEY_Null;
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
