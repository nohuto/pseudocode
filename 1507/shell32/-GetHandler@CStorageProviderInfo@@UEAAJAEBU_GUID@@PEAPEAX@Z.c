/*
 * XREFs of ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetHandler(
        CStorageProviderInfo *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _anonymous_namespace_ *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)&a3->Data1 = 0LL;
  v4 = (CStorageProviderInfo *)((char *)this + 88);
  v5 = *(_QWORD *)v4 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)v4 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)v4 + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
    return `anonymous namespace'::_CreateInstanceStorageProviderHandler(v4, a2, a3, a4);
  else
    return 2147549183LL;
}
