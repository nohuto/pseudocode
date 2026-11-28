/*
 * XREFs of ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18053D110
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x18053D6B0 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleBase::GetIDsOfNames(
        CSHAccessibleBase *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rax

  memset_0(a6, 0, 4LL * a4);
  v10 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
    goto LABEL_7;
  v11 = -2147352575;
  v12 = *(_QWORD *)&IID_IAccessible.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IAccessible.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)IID_IAccessible.Data4 - *(_QWORD *)a2->Data4;
  if ( !v12 )
  {
LABEL_7:
    v11 = CSHAccessibleBase::_EnsureTypeInfo(this);
    if ( v11 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, int *))(**((_QWORD **)this + 4)
                                                                                                 + 80LL))(
                             *((_QWORD *)this + 4),
                             a3,
                             a4,
                             a6);
  }
  return (unsigned int)v11;
}
