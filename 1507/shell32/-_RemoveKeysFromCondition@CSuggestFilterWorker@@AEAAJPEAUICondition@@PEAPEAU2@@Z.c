/*
 * XREFs of ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18030C1D0
 * Callers:
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18030C1D0 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18030C47C (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateAndOrConditionEx @ 0x1801284D0 (SHCreateAndOrConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x1802070E0 (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18030C1D0 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromCondition(
        CSuggestFilterWorker *this,
        struct ICondition *a2,
        struct ICondition **a3)
{
  struct IConditionVtbl *lpVtbl; // rax
  int Instance; // esi
  struct IConditionVtbl *v6; // rax
  const struct _GUID *v7; // rdx
  PCWSTR pszName; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  struct ICondition *v13; // [rsp+50h] [rbp-9h] BYREF
  struct ICondition *v14; // [rsp+58h] [rbp-1h] BYREF
  int v15; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v16; // [rsp+64h] [rbp+Bh] BYREF
  PROPERTYKEY ppropkey; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+27h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v13 = a2;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, unsigned int *))lpVtbl->GetConditionType)(a2, &v16);
  if ( Instance >= 0 )
  {
    v6 = a2->lpVtbl;
    if ( v16 == 3 )
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, PCWSTR *, int *, PROPVARIANT *))v6->GetComparisonInfo)(
                   a2,
                   &pszName,
                   &v15,
                   &pvar);
      if ( Instance >= 0 )
      {
        Instance = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**((_QWORD **)this + 15) + 56LL))(
                       *((_QWORD *)this + 15),
                       &ppropkey);
          if ( Instance == 1 && !(unsigned int)operator==((__int64)this + 128, (__int64)&ppropkey) )
            Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))v13->lpVtbl->Clone)(v13, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v6->GetSubConditions)(
                   a2,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(4, v7, (void **)&pszName);
        if ( Instance >= 0 )
        {
          while ( !(unsigned int)NextObject<ICondition>((__int64)v13, &v14) )
          {
            if ( !(unsigned int)CSuggestFilterWorker::_RemoveKeysFromCondition(this, v14, (struct ICondition **)&ppv)
              && ppv )
            {
              (*(void (__fastcall **)(PCWSTR, LPVOID))(*(_QWORD *)pszName + 40LL))(pszName, ppv);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
          }
          if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)pszName + 24LL))(pszName, &v15) >= 0 && v15 )
          {
            Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v16,
                           (__int64)pszName,
                           (__int64)ppv,
                           (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (__int64)a3);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            Instance = 1;
          }
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
        }
        ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  return (unsigned int)Instance;
}
