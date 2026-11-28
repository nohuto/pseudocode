/*
 * XREFs of ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180223368
 * Callers:
 *     ?CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220A90 (-CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180262570 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x180220C70 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetCategorizer(
        struct IShellFolder *a1,
        struct _tagpropertykey *a2,
        int a3,
        int a4,
        struct IUnknown *a5,
        struct _GUID *a6,
        void **a7)
{
  int v9; // r14d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  struct ICategorizer *v16; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-20h] BYREF

  v9 = -2147467259;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, __int64 *))a1->lpVtbl->CreateViewObject)(
         a1,
         0LL,
         &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
         &v15) < 0 )
    goto LABEL_17;
  if ( a2->pid )
    goto LABEL_22;
  v10 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v10 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v10 )
  {
LABEL_22:
    if ( !(*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *, struct _GUID *))(*(_QWORD *)v15 + 40LL))(
            v15,
            a2,
            &v17) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v15 + 64LL))(
             v15,
             &v17,
             a6,
             a7);
      if ( v9 < 0 && !a4 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, struct _GUID *, GUID *, struct ICategorizer **))(*(_QWORD *)v15 + 64LL))(
               v15,
               &v17,
               &GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7,
               &v16) >= 0 )
        {
          v11 = Create_WrappedICategorizer(v16, &v17, a2, a6, a7);
          if ( v11 >= 0 )
            v9 = v11;
          ((void (__fastcall *)(struct ICategorizer *))v16->lpVtbl->Release)(v16);
        }
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v9 < 0 )
  {
LABEL_17:
    if ( a2->pid )
      return (unsigned int)GetCategorizerForPropertyKey(a2, a3, a5, a6, a7);
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v12 )
      return (unsigned int)GetCategorizerForPropertyKey(a2, a3, a5, a6, a7);
  }
  return (unsigned int)v9;
}
