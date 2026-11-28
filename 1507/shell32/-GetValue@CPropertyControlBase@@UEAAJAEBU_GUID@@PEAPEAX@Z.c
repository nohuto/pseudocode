/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180444680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x180255430 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180517DB8 (CreateFilterConditionFromPropertyValue.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  char *v3; // r14
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rax
  int FilterConditionFromPropertyValue; // eax
  __int64 v14; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, void **); // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this - 64;
  v7 = (*(__int64 (__fastcall **)(char *, const struct _GUID *, void **))(*((_QWORD *)this - 8) + 128LL))(
         (char *)this - 64,
         a2,
         a3);
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
    if ( !v8 )
      goto LABEL_23;
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
    if ( !v9 )
    {
LABEL_23:
      v7 = (*(__int64 (__fastcall **)(char *, GUID *, _QWORD))(*(_QWORD *)v3 + 128LL))(
             v3,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v16);
      if ( v7 >= 0 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
          v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
        if ( v12 )
        {
          v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
            v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
          if ( v14 )
          {
            v7 = -2147418113;
            goto LABEL_19;
          }
          FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                               *((_QWORD *)this + 3),
                                               (_DWORD)v16,
                                               v11,
                                               (_DWORD)a2,
                                               (__int64)a3);
        }
        else
        {
          FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v10, v16, a2, a3);
        }
        v7 = FilterConditionFromPropertyValue;
LABEL_19:
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v16)[2])(v16);
      }
    }
  }
  return (unsigned int)v7;
}
