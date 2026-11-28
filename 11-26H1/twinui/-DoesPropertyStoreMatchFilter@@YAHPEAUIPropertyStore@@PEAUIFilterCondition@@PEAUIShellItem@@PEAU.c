/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18028CD98
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x18028CCB0 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180290A30 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  int (__fastcall *v10)(struct IFilterCondition *, struct IQueryContinue **); // rax
  __int64 v11; // rax
  int (__fastcall *v12)(struct IFilterCondition *, struct IPropertyInfoProvider **); // rax
  bool v13; // sf
  struct CONDITIONEVALPROPS *v14; // r8
  unsigned __int8 v15; // al
  int DoesItemMatchCondition; // eax
  int v17; // ecx
  _QWORD v19[2]; // [rsp+20h] [rbp-50h] BYREF
  int v20; // [rsp+30h] [rbp-40h]
  int v21; // [rsp+34h] [rbp-3Ch]
  __int64 v22; // [rsp+38h] [rbp-38h]
  struct IShellItem *v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  __int128 v25; // [rsp+50h] [rbp-20h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  int v27; // [rsp+98h] [rbp+28h] BYREF
  struct IPropertyInfoProvider *v28; // [rsp+A8h] [rbp+38h] BYREF

  v28 = a4;
  v5 = *(_QWORD *)a2;
  v8 = 0;
  v27 = 0;
  v10 = *(int (__fastcall **)(struct IFilterCondition *, struct IQueryContinue **))(v5 + 88);
  a5 = 0LL;
  if ( v10(a2, &a5) >= 0 )
  {
    v11 = *(_QWORD *)a2;
    v21 = 0;
    v25 = 0LL;
    v26 = 0LL;
    v12 = *(int (__fastcall **)(struct IFilterCondition *, struct IPropertyInfoProvider **))(v11 + 72);
    LODWORD(v28) = 0;
    v13 = v12(a2, &v28) < 0;
    v15 = 0;
    if ( !v13 )
      v15 = (unsigned __int8)v28;
    v19[0] = a1;
    v20 = (v15 >> 1) & 1;
    v19[1] = a5;
    v22 = 0LL;
    v23 = a3;
    v24 = 0LL;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v19, &v27, v14);
    v17 = v27;
    if ( DoesItemMatchCondition < 0 )
      v17 = 0;
    v8 = v17;
    ((void (__fastcall *)(struct IQueryContinue *))a5->lpVtbl->Release)(a5);
  }
  return v8;
}
