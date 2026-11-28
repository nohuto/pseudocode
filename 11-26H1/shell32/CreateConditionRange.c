/*
 * XREFs of CreateConditionRange @ 0x180533B60
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804415A8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BB00 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180193290 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1805337BC (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x180533958 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateConditionRange(
        struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5,
        PCNZWCH lpString1,
        unsigned __int16 *a7,
        void **a8)
{
  unsigned int v8; // esi
  HRESULT Instance; // eax
  __int64 v11; // rdx
  int v12; // ebx
  GUID *v13; // r8
  int IsNamedEntity; // eax
  const unsigned __int16 *v15; // rsi
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  struct IConditionFactory2 *ppv; // [rsp+68h] [rbp-98h] BYREF
  struct ICondition *v24[2]; // [rsp+70h] [rbp-90h] BYREF
  enum tagCONDITION_OPERATION v25; // [rsp+80h] [rbp-80h]
  unsigned __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  struct tagPROPVARIANT *v27; // [rsp+90h] [rbp-70h]
  struct tagPROPVARIANT v28; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v29[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  v25 = a2;
  *a8 = 0LL;
  ppv = 0LL;
  v27 = a3;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&ppv);
  v11 = 0LL;
  v12 = Instance;
  if ( Instance >= 0 )
  {
    v13 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    if ( lpString1 )
    {
      IsNamedEntity = SemanticTypeIsNamedEntity(lpString1);
      v11 = 0LL;
      if ( IsNamedEntity )
      {
        v15 = L"[";
        v24[0] = 0LL;
        v26 = 0LL;
        v16 = L"[";
        if ( v25 != COP_GREATERTHANOREQUAL )
          v16 = L"(";
        v17 = WritePropVariantForNamedEntity(v27, v16, L"|", v29, 0x400uLL, (unsigned __int16 **)v24, &v26);
        v11 = 0LL;
        v12 = v17;
        if ( v17 >= 0 )
        {
          if ( a5->vt )
          {
            if ( a4 != 5 )
              v15 = L"(";
            v18 = WritePropVariantForNamedEntity(a5, v15, L"|F", (unsigned __int16 *)v24[0], v26, 0LL, 0LL);
          }
          else
          {
            v18 = StringCchCopyW((unsigned __int16 *)v24[0], v26, L"+F");
          }
          v11 = 0LL;
          v12 = v18;
          if ( v18 >= 0 )
          {
            v24[0] = 0LL;
            *(_QWORD *)&v28.vt = 31LL;
            *(_OWORD *)&v28.decVal.Lo32 = (unsigned __int64)v29;
            v19 = SHCreateLeafConditionEx(
                    a1,
                    0,
                    &v28,
                    lpString1,
                    &pszStart,
                    0LL,
                    0LL,
                    0LL,
                    ppv,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)v24);
            v11 = 0LL;
            v12 = v19;
            if ( v19 >= 0 )
            {
              v12 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, struct ICondition *, __int64, _QWORD, GUID *, void **))ppv->lpVtbl->ResolveCondition)(
                      ppv,
                      v24[0],
                      1LL,
                      0LL,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      a8);
              ((void (__fastcall *)(struct ICondition *))v24[0]->lpVtbl->Release)(v24[0]);
              v11 = 0LL;
            }
          }
        }
        v8 = a4;
      }
      v13 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    }
    if ( !*a8 )
    {
      *(_OWORD *)v24 = 0LL;
      v20 = SHCreateLeafConditionEx(
              a1,
              v25,
              v27,
              lpString1,
              a7,
              0LL,
              0LL,
              0LL,
              ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)v24);
      v11 = 0LL;
      v12 = v20;
      if ( v20 >= 0 )
      {
        v12 = SHCreateLeafConditionEx(
                a1,
                v8,
                a5,
                lpString1,
                a7,
                0LL,
                0LL,
                0LL,
                ppv,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)&v24[1]);
        if ( v12 >= 0 )
        {
          v12 = SHCombineMultipleConditionsEx(0, v24, 2u, ppv, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a8);
          ((void (__fastcall *)(struct ICondition *))v24[1]->lpVtbl->Release)(v24[1]);
        }
        ((void (__fastcall *)(struct ICondition *))v24[0]->lpVtbl->Release)(v24[0]);
      }
    }
    ((void (__fastcall *)(struct IConditionFactory2 *, __int64, GUID *))ppv->lpVtbl->Release)(ppv, v11, v13);
  }
  return (unsigned int)v12;
}
