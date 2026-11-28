/*
 * XREFs of ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x1803631E4
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180363A94 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18022735C (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803631AC (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803633C0 (--$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??1_Reallocation_guard2@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@QEAA@XZ @ 0x1803636FC (--1_Reallocation_guard2@-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@s.c)
 */

_QWORD *__fastcall std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(
        PendingThirdPartyEmit **a1,
        char *a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r9
  unsigned __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  _QWORD *v13; // rax
  __int128 v14; // xmm0
  _QWORD *v15; // rsi
  _QWORD *v16; // r15
  _QWORD *v17; // r8
  __int128 v18; // xmm0
  PendingThirdPartyEmit *v19; // rdx
  PendingThirdPartyEmit *v20; // rcx
  PendingThirdPartyEmit *v21; // rcx
  _QWORD v23[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-50h]
  _QWORD *v25; // [rsp+40h] [rbp-48h]

  v4 = 0x38E38E38E38E38ELL;
  v5 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  if ( v5 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v8 = v5 + 1;
  v9 = (a2 - (char *)*a1) / 72;
  v10 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v11 = (0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( v10 <= 0x38E38E38E38E38ELL - v11 )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v8 )
      v4 = v5 + 1;
  }
  size_of = std::_Get_size_of_n<72>(v4);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v23[0] = a1;
  v23[2] = v4;
  v16 = &v13[9 * v9];
  v17 = v13;
  *(_OWORD *)v16 = v14;
  v16[2] = *((_QWORD *)a3 + 2);
  *((_QWORD *)a3 + 2) = 0LL;
  v16[3] = *((_QWORD *)a3 + 3);
  *((_QWORD *)a3 + 3) = 0LL;
  *((_DWORD *)v16 + 8) = *((_DWORD *)a3 + 8);
  v18 = *(__int128 *)((char *)a3 + 36);
  v25 = v16 + 9;
  v24 = v16;
  *(_OWORD *)((char *)v16 + 36) = v18;
  *(_OWORD *)((char *)v16 + 52) = *(__int128 *)((char *)a3 + 52);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 != (char *)v19 )
  {
    std::_Uninitialized_move<PendingThirdPartyEmit *>(v20, a2, v13);
    v19 = a1[1];
    v17 = v16 + 9;
    v20 = (PendingThirdPartyEmit *)a2;
    v24 = v15;
  }
  std::_Uninitialized_move<PendingThirdPartyEmit *>(v20, v19, v17);
  v21 = *a1;
  v23[1] = 0LL;
  if ( v21 )
  {
    std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(v21, a1[1]);
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
  }
  *a1 = (PendingThirdPartyEmit *)v15;
  a1[1] = (PendingThirdPartyEmit *)&v15[9 * v8];
  a1[2] = (PendingThirdPartyEmit *)&v15[9 * v4];
  std::vector<PendingThirdPartyEmit>::_Reallocation_guard2::~_Reallocation_guard2(v23);
  return v16;
}
