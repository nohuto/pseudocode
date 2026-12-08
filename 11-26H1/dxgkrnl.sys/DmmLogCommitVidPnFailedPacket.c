/*
 * XREFs of ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DmmStoreVidPnPathDataIntoDiagPacket@@YAJPEBVDMMVIDPNTOPOLOGY@@IPEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     DxgkWriteDiagEntry
 */

void __fastcall DmmLogCommitVidPnFailedPacket(_DXGKARG_COMMITVIDPN *a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  struct DXGADAPTER *ContainingAdapter; // rax
  unsigned int v9; // r15d
  __int64 v10; // rbx
  char *v11; // rax
  char *v12; // rdi
  struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *v13; // r8
  int v14; // ecx
  int v15; // eax
  signed int v16; // eax

  v6 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)a1->hFunctionalVidPn);
  v7 = v6;
  if ( v6 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(v6 + 48));
    v9 = *(_DWORD *)(v7 + 136);
    v10 = *(_QWORD *)((char *)ContainingAdapter + 412);
    v11 = (char *)operator new[](144 * v9 + 80, 0x4E506456u, POOL_FLAG_PAGED);
    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = 33;
      v13 = (struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *)(v11 + 80);
      *((_DWORD *)v11 + 1) = 144 * v9 + 80;
      *((_DWORD *)v11 + 10) = 0;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 1) = 0LL;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_DWORD *)v11 + 12) = a2;
      *(_QWORD *)(v11 + 52) = v10;
      *((_DWORD *)v11 + 15) = a1->AffectedVidPnSourceId;
      *((_DWORD *)v11 + 16) = a1->MonitorConnectivityChecks;
      v14 = *((_DWORD *)v11 + 17) ^ (*(_DWORD *)&a1->Flags ^ *((_DWORD *)v11 + 17)) & 1;
      *((_DWORD *)v11 + 17) = v14;
      v15 = (*(_DWORD *)&a1->Flags ^ v14) & 2;
      *((_DWORD *)v12 + 18) = a3;
      *((_DWORD *)v12 + 19) = v9;
      *((_DWORD *)v12 + 17) = v14 ^ v15;
      v16 = DmmStoreVidPnPathDataIntoDiagPacket((const struct DMMVIDPNTOPOLOGY *)(v7 + 96), v9, v13);
      if ( v16 < 0 || (v16 = DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v12), v16 < 0) )
      {
        DxgkLogCodePointPacket(0x37u, v16, 0, 0, v10);
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    }
    else
    {
      DxgkLogCodePointPacket(0x37u, 0xC0000017, 0, 0, v10);
    }
  }
  else
  {
    DxgkLogCodePointPacket(0x37u, 0xC000000D, 0, 0, 0LL);
  }
}
