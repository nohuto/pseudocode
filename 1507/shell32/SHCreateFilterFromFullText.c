/*
 * XREFs of SHCreateFilterFromFullText @ 0x18020DB00
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18001190C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     CreateConditionFromFullText @ 0x18020B0BC (CreateConditionFromFullText.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18058AA10 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     SHCreateAndOrConditionEx @ 0x1801284D0 (SHCreateAndOrConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x180209854 (-_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z.c)
 *     TextToCondition @ 0x1804FA8F0 (TextToCondition.c)
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall SHCreateFilterFromFullText(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        IID *a4,
        void **a5)
{
  int Instance; // esi
  GUID v8; // xmm0
  __int64 v9; // r15
  int v10; // r9d
  __int64 v11; // rax
  int v13; // [rsp+28h] [rbp-89h]
  BOOL v16[2]; // [rsp+50h] [rbp-61h] BYREF
  void *v17; // [rsp+58h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-51h] BYREF
  struct ICondition *v19; // [rsp+68h] [rbp-49h] BYREF
  struct _tagpropertykey v20; // [rsp+70h] [rbp-41h] BYREF
  PROPERTYKEY v21; // [rsp+84h] [rbp-2Dh]
  PROPERTYKEY v22; // [rsp+98h] [rbp-19h]

  *a5 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, &v17);
  if ( Instance >= 0 )
  {
    Instance = TextToCondition(a3, &v19);
    if ( Instance >= 0 )
    {
      Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
      if ( Instance >= 0 )
      {
        v8 = *(GUID *)a1;
        v20.pid = *(_DWORD *)(a1 + 16);
        v20.fmtid = v8;
        v21 = PKEY_DateModified;
        v22 = PKEY_Size;
        Instance = ExpandWordWheelCondition(&v20, 3, v19, (struct IConditionFactory2 *)ppv, 0, v13, (void **)v16);
        if ( !Instance )
        {
          v9 = *(_QWORD *)v16;
          Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v17 + 40LL))(v17, *(_QWORD *)v16);
          if ( Instance >= 0 )
          {
            Instance = SHCreateAndOrConditionEx(
                         0,
                         (__int64)v17,
                         (__int64)ppv,
                         (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (__int64)v16);
            if ( Instance >= 0 )
            {
              Instance = _AddConditionAttribute(*(struct ICondition **)v16, a3);
              if ( Instance >= 0 )
              {
                v10 = 5;
                if ( *(_DWORD *)(a1 + 16) != 5 )
                  goto LABEL_12;
                v11 = *(_QWORD *)a1 - *(_QWORD *)&PKEY_WordWheel.fmtid.Data1;
                if ( *(_QWORD *)a1 == *(_QWORD *)&PKEY_WordWheel.fmtid.Data1 )
                  v11 = *(_QWORD *)(a1 + 8) - *(_QWORD *)PKEY_WordWheel.fmtid.Data4;
                if ( v11 )
LABEL_12:
                  v10 = 4;
                Instance = CFilterCondition::s_CreateInstance((__int64)a2, 0LL, a1, v10 | 2u, *(__int64 *)v16, a4, a5);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)Instance;
}
