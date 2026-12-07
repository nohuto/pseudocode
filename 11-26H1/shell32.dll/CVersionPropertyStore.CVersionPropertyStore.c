/*
 * XREFs of ??0CVersionPropertyStore@@QEAA@XZ
 * Callers:
 *     CVerPropertySetStg_CreateInstance
 * Callees:
 *     <none>
 */

CVersionPropertyStore *__fastcall CVersionPropertyStore::CVersionPropertyStore(CVersionPropertyStore *this)
{
  CVersionPropertyStore *result; // rax

  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
