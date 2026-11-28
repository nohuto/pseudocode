/*
 * XREFs of SHCreateNotConditionEx @ 0x180521BD0
 * Callers:
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x18027FC94 (-_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_G.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804161F8 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180516C0C (-ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@H.c)
 *     SHCreateNotCondition @ 0x180521B40 (SHCreateNotCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateNotConditionEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-50h] BYREF

  v4 = *a1;
  *(_QWORD *)v11 = 0LL;
  v8 = (*v4)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, BOOL *))(*(_QWORD *)a2 + 64LL))(
           a2,
           v10,
           0LL,
           a3,
           v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a4 = *(_QWORD *)v11;
  return (unsigned int)v8;
}
