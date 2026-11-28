/*
 * XREFs of ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x18027FC94
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18027D5AC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateNotConditionEx @ 0x180521BD0 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall CDefView::_CreateAttribCondition(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  int v8; // esi
  int v9; // eax
  __int64 v11; // [rsp+60h] [rbp-48h] BYREF
  __int16 v12; // [rsp+68h] [rbp-40h] BYREF
  int v13; // [rsp+70h] [rbp-38h]

  v12 = 19;
  v13 = a3;
  *a6 = 0LL;
  v8 = SHCreateLeafConditionEx(
         (__int64)&PKEY_SFGAOFlags,
         0xEu,
         (__int64)&v12,
         (__int64)L"System.StructuredQueryType.AllBitsSet",
         (__int64)&pvParam,
         0LL,
         0LL,
         0LL,
         a2,
         (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         (__int64)&v11);
  if ( v8 >= 0 )
  {
    if ( a4 == 1 )
      v9 = SHCreateNotConditionEx(v11, a2, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a6);
    else
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
             v11,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a6);
    v8 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
