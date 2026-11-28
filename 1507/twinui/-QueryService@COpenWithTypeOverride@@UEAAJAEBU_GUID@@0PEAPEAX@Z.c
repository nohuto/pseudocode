/*
 * XREFs of ?QueryService@COpenWithTypeOverride@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E6250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall COpenWithTypeOverride::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  else
    return ((__int64 (__fastcall *)(char *, const struct _GUID *, void **))(*(this - 2))->__vftable)(
             (char *)this - 16,
             a3,
             a4);
}
