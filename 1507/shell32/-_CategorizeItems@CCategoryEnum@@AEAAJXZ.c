/*
 * XREFs of ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180262570
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x180261B50 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800657AC (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180221514 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180223368 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802621B8 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 */

__int64 __fastcall CCategoryEnum::_CategorizeItems(CCategoryEnum *this)
{
  __int64 *v1; // rdi
  const struct _tagpropertykey *v2; // rbx
  int v4; // esi
  HDPA v5; // rax
  unsigned int v6; // r14d
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  struct ICategoryDescription *v9; // [rsp+48h] [rbp-30h] BYREF
  int cItemGrow; // [rsp+50h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 144);
  v2 = (const struct _tagpropertykey *)((char *)this + 64);
  v4 = SHGetCategorizer(
         *((struct IShellFolder **)this + 17),
         (struct _tagpropertykey *)((char *)this + 64),
         1,
         1,
         0LL,
         &GUID_b669937f_94c3_45d8_a950_38c43c9be7a8,
         (void **)this + 18);
  if ( v4 >= 0 )
  {
    v4 = IItemCategorizer_SetCategories(
           *v1,
           *((IUnknown **)this + 6),
           *((_QWORD *)this + 7),
           (__int64)this + 108,
           *((_DWORD *)this + 22) == 1,
           *((struct IViewStateInfo **)this + 19),
           *((_QWORD *)this + 5),
           v2);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)*v1 + 32LL))(*v1, 1LL, &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &cItemGrow);
        if ( v4 >= 0 )
        {
          if ( cItemGrow )
          {
            v5 = g_pfn_DPA_Create(cItemGrow);
            *((_QWORD *)this + 20) = v5;
            if ( v5 )
            {
              v4 = CByteHashTable::Create((CCategoryEnum *)((char *)this + 176), cItemGrow, 4, 4u, 4u, 0LL);
              if ( v4 >= 0 )
              {
                v6 = 0;
                do
                {
                  if ( v6 >= cItemGrow )
                    break;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ICategoryDescription **))(*(_QWORD *)v8 + 32LL))(
                         v8,
                         v6,
                         &v9);
                  if ( v4 >= 0 )
                  {
                    v4 = CCategoryEnum::_AddCategoryEntry(this, v9);
                    (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  ++v6;
                }
                while ( v4 >= 0 );
              }
            }
            else
            {
              v4 = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
