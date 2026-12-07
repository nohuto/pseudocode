/*
 * XREFs of ?QueryService@CCPLSearchTarget@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCPLSearchTarget::QueryService(
        CCPLSearchTarget *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellSearchTargetServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellSearchTargetServices.Data1 )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellSearchTargetServices.Data4;
  }
  if ( !v5 )
  {
    return (unsigned int)QISearch((char *)this - 8, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a3, a4);
  }
  return v4;
}
