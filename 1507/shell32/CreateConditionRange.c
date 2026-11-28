/*
 * XREFs of CreateConditionRange @ 0x180521200
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222170 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180377E70 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     CreateFilterConditionRange @ 0x18051812C (CreateFilterConditionRange.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x180517B5C (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     WritePropVariantForNamedEntity @ 0x180518C68 (WritePropVariantForNamedEntity.c)
 *     SHCombineMultipleConditionsEx @ 0x180521690 (SHCombineMultipleConditionsEx.c)
 */

__int64 __fastcall CreateConditionRange(
        __int64 a1,
        unsigned int a2,
        PROPVARIANT *a3,
        unsigned int a4,
        PROPVARIANT *a5,
        PCNZWCH lpString1,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v9; // rbx
  unsigned int v10; // edi
  int v11; // esi
  GUID *v12; // rdx
  const wchar_t *v13; // rbx
  const wchar_t *v14; // rdx
  int v15; // eax
  unsigned __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT *propvarIn; // [rsp+80h] [rbp-80h]
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  __int16 v22; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v23; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v24; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v26[1024]; // [rsp+C0h] [rbp-40h] BYREF

  v9 = a7;
  v10 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  v11 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v11 >= 0 )
  {
    v12 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    if ( lpString1 )
    {
      if ( (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
      {
        v13 = L"[";
        v14 = L"[";
        if ( a2 != 6 )
          v14 = L"(";
        v11 = WritePropVariantForNamedEntity(propvarIn, (__int64)v14, (__int64)L"|", v26, 0x400uLL, &v24, &v19);
        if ( v11 >= 0 )
        {
          if ( a5->vt )
          {
            if ( v10 != 5 )
              v13 = L"(";
            v15 = WritePropVariantForNamedEntity(a5, (__int64)v13, (__int64)L"|F", v24, v19, 0LL, 0LL);
          }
          else
          {
            v15 = StringCchCopyW((char *)v24, v19, (char *)L"+F");
          }
          v11 = v15;
          if ( v15 >= 0 )
          {
            v22 = 31;
            v23 = v26;
            v11 = SHCreateLeafConditionEx(
                    a1,
                    0,
                    (__int64)&v22,
                    (__int64)lpString1,
                    (__int64)&pvParam,
                    0LL,
                    0LL,
                    0LL,
                    (__int64)ppv,
                    (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (__int64)&v24);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 120LL))(
                      ppv,
                      v24,
                      1LL);
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v24 + 16LL))(v24);
              v10 = a4;
            }
          }
        }
        v9 = a7;
      }
      v12 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    }
    if ( !*a8 )
    {
      v11 = SHCreateLeafConditionEx(
              a1,
              a2,
              (__int64)propvarIn,
              (__int64)lpString1,
              v9,
              0LL,
              0LL,
              0LL,
              (__int64)ppv,
              (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (__int64)&v24);
      if ( v11 >= 0 )
      {
        v11 = SHCreateLeafConditionEx(
                a1,
                v10,
                (__int64)a5,
                (__int64)lpString1,
                v9,
                0LL,
                0LL,
                0LL,
                (__int64)ppv,
                (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (__int64)&v25);
        if ( v11 >= 0 )
        {
          v11 = SHCombineMultipleConditionsEx(
                  0,
                  (unsigned int)&v24,
                  2,
                  (_DWORD)ppv,
                  (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (__int64)a8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    (*(void (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)ppv + 16LL))(ppv, v12);
  }
  return (unsigned int)v11;
}
