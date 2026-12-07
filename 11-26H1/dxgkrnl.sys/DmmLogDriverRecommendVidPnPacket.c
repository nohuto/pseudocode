/*
 * XREFs of ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 * Callers:
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DmmStoreVidPnPathDataIntoDiagPacket@@YAJPEBVDMMVIDPNTOPOLOGY@@IPEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 */

void __fastcall DmmLogDriverRecommendVidPnPacket(
        const struct DMMVIDPNTOPOLOGY *a1,
        enum _DXGK_RECOMMENDFUNCTIONALVIDPN_REASON a2)
{
  char *v2; // rbx
  __int64 Container; // rax
  DXGADAPTER *ContainingAdapter; // rax
  struct _LUID *v7; // rdx
  __int64 v8; // rax
  struct DXGADAPTER *v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rbx
  char *v12; // rax
  struct _DXGK_DIAG_HEADER *v13; // rdi
  signed int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = (char *)a1 + 160;
  v16 = 0LL;
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a1 + 160);
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(Container + 48));
  DXGADAPTER::IsAdapterSessionized(ContainingAdapter, v7, 0LL, &v16);
  v8 = ContainedBy<DMMVIDPN>::GetContainer((__int64)v2);
  v9 = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(v8 + 48));
  v10 = *((_DWORD *)a1 + 10);
  v11 = *(_QWORD *)((char *)v9 + 412);
  v12 = (char *)operator new[](144 * v10 + 56, 0x4E506456u, POOL_FLAG_PAGED);
  v13 = (struct _DXGK_DIAG_HEADER *)v12;
  if ( !v12 )
  {
    DxgkLogCodePointPacketForSession(56, v16, 0xC0000017, 0, 0, v11);
    return;
  }
  *(_DWORD *)v12 = 34;
  *((_DWORD *)v12 + 1) = 144 * v10 + 56;
  *((_DWORD *)v12 + 10) = 0;
  *((_QWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 1) = 0LL;
  *((_OWORD *)v12 + 1) = 0LL;
  *((_DWORD *)v12 + 12) = a2;
  *((_DWORD *)v12 + 13) = v10;
  v14 = DmmStoreVidPnPathDataIntoDiagPacket(a1, v10, (struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *)(v12 + 56));
  v15 = v16;
  if ( v14 < 0 )
  {
    goto LABEL_6;
  }
  v14 = DxgkWriteDiagEntry(v13, v16);
  if ( v14 < 0 )
  {
    v15 = v16;
LABEL_6:
    DxgkLogCodePointPacketForSession(56, v15, v14, 0, 0, v11);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
}
