/*
 * XREFs of ??0CPrivateIconSparseCallback@@QEAA@XZ @ 0x1805B8668
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B8848 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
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
