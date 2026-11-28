/*
 * XREFs of ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180444550
 * Callers:
 *     SHELL32_SimpleRatingToFilterCondition @ 0x18035A350 (SHELL32_SimpleRatingToFilterCondition.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443A30 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x18044527C (-_GetRatingBucketIndex@@YAHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SimpleRatingToFilterCondition(
        unsigned int a1,
        enum PROPDESC_FORMAT_FLAGS a2,
        struct IFilterCondition **a3)
{
  __int64 RatingBucketIndex; // rsi
  unsigned int v6; // edi
  int v7; // r14d
  int Instance; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v11; // [rsp+70h] [rbp-90h] BYREF
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v14[3]; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v16[2]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v17; // [rsp+C4h] [rbp-3Ch]
  _BYTE v18[202]; // [rsp+C6h] [rbp-3Ah] BYREF
  WCHAR pwszText[264]; // [rsp+190h] [rbp+90h] BYREF

  *a3 = 0LL;
  RatingBucketIndex = (int)_GetRatingBucketIndex(a1);
  v11 = 0LL;
  v6 = dword_1806755C8[RatingBucketIndex];
  v7 = dword_180675598[RatingBucketIndex];
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &v11);
  if ( Instance >= 0 )
  {
    *(_DWORD *)v16 = *(_DWORD *)L"[]";
    v17 = asc_180675430[2];
    memset_0(v18, 0, 0xC2uLL);
    if ( (_DWORD)RatingBucketIndex )
    {
      LODWORD(ppv) = v7 + 1;
      Instance = StringCchPrintfW(v16, 0x64uLL, L"[%lu|(%lu|F", v6, ppv);
    }
    else
    {
      Instance = 0;
    }
    if ( Instance >= 0 )
    {
      v14[2] = 0LL;
      v14[0] = 31LL;
      v13 = 0LL;
      v14[1] = v16;
      Instance = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, _QWORD, _QWORD *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 112LL))(
                   v11,
                   &PKEY_Rating,
                   0LL,
                   v14,
                   L"System.StructuredQueryType.Implicit.System.Rating",
                   &pszStart,
                   0LL,
                   0LL,
                   0LL,
                   0,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v13);
      if ( Instance >= 0 )
      {
        v12 = 0LL;
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v11 + 120LL))(v11, v13, 1LL);
        if ( Instance >= 0 )
        {
          memset(&propvar, 0, sizeof(propvar));
          propvar.lVal = v6;
          propvar.vt = 19;
          Instance = PSFormatForDisplay(&PKEY_Rating, &propvar, a2, pwszText, 0x104u);
          if ( Instance >= 0 )
            Instance = CFilterCondition::s_CreateInstance(
                         (__int64)pwszText,
                         0LL,
                         (__int64)&PKEY_Rating,
                         0,
                         v12,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
