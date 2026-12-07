/*
 * XREFs of ??0CPrivateIconSparseCallback@@QEAA@XZ
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CPrivateIconSparseCallback *__fastcall CPrivateIconSparseCallback::CPrivateIconSparseCallback(
        CPrivateIconSparseCallback *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPrivateIconSparseCallback::`vftable';
  return this;
}
