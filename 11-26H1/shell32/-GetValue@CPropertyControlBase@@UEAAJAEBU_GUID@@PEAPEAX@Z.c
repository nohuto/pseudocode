/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ECCB0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1804CBC24 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180547280 (CreateFilterConditionFromPropertyValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  __int64 *v3; // r14
  int v7; // ebx
  const GUID *v8; // rcx
  __int64 v9; // rax
  const GUID *v10; // rcx
  int FilterConditionFromPropertyValue; // eax
  int v12; // r8d
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF

  v3 = (__int64 *)((char *)this - 64);
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 128LL))((char *)this - 64);
  if ( v7 < 0 && (IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) || IsEqualGUID(v8, &IID_IFilterCondition)) )
  {
    v9 = *v3;
    v14 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v9 + 128))(
           v3,
           &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v14);
    if ( v7 >= 0 )
    {
      if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
      {
        FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v10, v14, a2, a3);
      }
      else
      {
        if ( !IsEqualGUID(v10, &IID_IFilterCondition) )
        {
          v7 = -2147418113;
          goto LABEL_11;
        }
        FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                             *((_QWORD *)this + 3),
                                             v14,
                                             v12,
                                             (_DWORD)a2,
                                             (__int64)a3);
      }
      v7 = FilterConditionFromPropertyValue;
LABEL_11:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v7;
}
