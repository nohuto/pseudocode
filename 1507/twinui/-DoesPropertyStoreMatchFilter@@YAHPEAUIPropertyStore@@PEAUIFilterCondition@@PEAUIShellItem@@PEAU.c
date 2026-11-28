/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18051FB28
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x1803DA8D0 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     GrepDoesItemMatchCondition @ 0x180520494 (GrepDoesItemMatchCondition.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180532690 (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4)
{
  __int64 v4; // rax
  unsigned int v6; // esi
  int DoesItemMatchCondition; // eax
  unsigned int v10; // ecx
  struct IPropertyStore *v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  int v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  struct IShellItem *v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF
  struct IPropertyInfoProvider *v19; // [rsp+B8h] [rbp+48h]

  v19 = a4;
  v4 = *(_QWORD *)a2;
  v6 = 0;
  LODWORD(v19) = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(v4 + 88))(a2, &v18) >= 0 )
  {
    memset_0(&v13, 0, 0x40uLL);
    v14 = (unsigned __int8)(GetFilterConditionTypeFlags(a2) & 2) >> 1;
    v12 = a1;
    v13 = v18;
    v15 = 0LL;
    v16 = a3;
    v17 = 0LL;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((struct tagCONDITIONEVALINFO *)&v12);
    v10 = (unsigned int)v19;
    if ( DoesItemMatchCondition < 0 )
      v10 = 0;
    v6 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v6;
}
