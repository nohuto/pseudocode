/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$com_weak_query_failfast@PEAVAppViewDataSourceAdapter@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVAppViewDataSourceAdapter@@@Z
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        GUID *a2,
        void **a3)
{
  GUID *v3; // r9
  GUID *v4; // rcx
  __int64 v5; // r10
  const struct _GUID *v6; // r9
  int CanCastTo; // ebx

  v3 = a2;
  *a3 = 0LL;
  if ( !a2->Data1 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      goto LABEL_3;
    }
LABEL_13:
    *a3 = (void *)a1;
    (*(void (__fastcall **)(__int64, GUID *, void **, GUID *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, v3);
    return 0LL;
  }
  if ( a2->Data1 != -1350114592 )
  {
    goto LABEL_3;
  }
  a2 = (GUID *)*(unsigned int *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( *(_DWORD *)&v3->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2 )
  {
    goto LABEL_3;
  }
  if ( *(_QWORD *)v3->Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)&v3->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && *(_QWORD *)v3->Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
  {
    goto LABEL_18;
  }
LABEL_3:
  a1 += 8LL;
  if ( v3->Data1 == 1920966295
    && *(_DWORD *)&v3->Data2 == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
    && *(_DWORD *)v3->Data4 == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
    && *(_DWORD *)&v3->Data4[4] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
  {
LABEL_18:
    *a3 = (void *)a1;
    goto LABEL_19;
  }
  if ( v3->Data1 != 1260763374
    || *(_DWORD *)&v3->Data2 != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    || *(_DWORD *)v3->Data4 != *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    || *(_DWORD *)&v3->Data4[4] != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
  {
    if ( InlineIsEqualGUID(v3, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v4, &GUID_12faaf23_7a01_4f04_95ca_c33c158afdf1) )
    {
      *a3 = (void *)v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 8), v6, a3);
    }
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
    goto LABEL_20;
  }
  *a3 = (void *)(a1 + 8);
LABEL_19:
  CanCastTo = 0;
LABEL_20:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)CanCastTo;
}
