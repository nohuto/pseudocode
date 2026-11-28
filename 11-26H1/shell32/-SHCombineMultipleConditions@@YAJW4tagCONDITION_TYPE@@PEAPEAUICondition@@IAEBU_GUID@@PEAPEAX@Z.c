/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x18009BC30
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18004362C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x18009CA2C (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180547280 (CreateFilterConditionFromPropertyValue.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18058A424 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // esi
  const struct _GUID *v9; // rdx
  int v10; // ecx
  HRESULT v11; // ebx
  LPVOID v12; // r15
  unsigned int v13; // edi
  HRESULT v14; // eax
  void *v16; // [rsp+40h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-18h] BYREF

  v5 = 0;
  v18[0] = 0LL;
  ppv = 0LL;
  v11 = CoCreateInstance(
          &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
          0LL,
          1u,
          &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
          &ppv);
  if ( v11 >= 0 )
  {
    if ( a1 )
    {
      v11 = -2147024809;
      if ( a1 != 1 )
        goto LABEL_14;
    }
    v12 = ppv;
    v16 = 0LL;
    v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v16);
    if ( v11 < 0 )
      goto LABEL_14;
    v13 = 0;
    while ( v5 < a3 )
    {
      if ( a2[v5] && (v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v16 + 40LL))(v16), v11 >= 0) )
      {
        ++v13;
        ++v5;
      }
      else
      {
        ++v5;
        if ( v11 < 0 )
          goto LABEL_13;
      }
    }
    if ( v13 == 1 )
    {
      v14 = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, _QWORD *))(*(_QWORD *)v16 + 32LL))(
              v16,
              0LL,
              a4,
              v18);
    }
    else
    {
      if ( v13 <= 1 )
      {
        v11 = -2147024809;
        goto LABEL_13;
      }
      v14 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, _QWORD, const struct _GUID *, _QWORD *))(*(_QWORD *)v12 + 72LL))(
              v12,
              a1,
              v16,
              0LL,
              a4,
              v18);
    }
    v11 = v14;
LABEL_13:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_14:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = (void *)v18[0];
  return (unsigned int)v11;
}
