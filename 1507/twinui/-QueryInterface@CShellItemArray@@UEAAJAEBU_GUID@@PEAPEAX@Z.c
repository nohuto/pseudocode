/*
 * XREFs of ?QueryInterface@CShellItemArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18057CC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellItemArray::QueryInterface(CShellItemArray *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumShellItems.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumShellItems.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumShellItems.Data4;
  result = 0LL;
  if ( !v4 )
    goto LABEL_8;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v6 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    *a3 = this;
  }
  return result;
}
