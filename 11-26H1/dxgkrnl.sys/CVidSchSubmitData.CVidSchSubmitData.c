/*
 * XREFs of ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     DxgkPresentRedirected
 * Callees:
 *     memset
 */

CVidSchSubmitData *__fastcall CVidSchSubmitData::CVidSchSubmitData(
        CVidSchSubmitData *this,
        struct ADAPTER_RENDER *a2,
        char a3)
{
  PVOID v4; // rax
  void *v5; // r9
  int v6; // edi
  __int64 v7; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = a2;
  if ( !a3 )
  {
    return this;
  }
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a2 + 1424));
  *(_QWORD *)this = v4;
  v5 = v4;
  if ( !v4 )
  {
    return this;
  }
  v6 = 1;
  v7 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
  if ( *(int *)(v7 + 2848) < 0x2000 )
  {
    v8 = 1;
    if ( !*(_BYTE *)(v7 + 3148) )
    {
      v9 = 1304;
      goto LABEL_6;
    }
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 296);
  }
  v9 = 8 * (v8 + *(_DWORD *)(v7 + 3056) * (v8 + 8 * v8 + 28)) + 624;
LABEL_6:
  memset(v5, 0, v9);
  v10 = *(_QWORD *)this;
  v11 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
  if ( *(int *)(v11 + 2848) < 0x2000 )
  {
    if ( !*(_BYTE *)(v11 + 3148) )
    {
      *(_BYTE *)(v10 + 356) = 0;
      return this;
    }
  }
  else
  {
    v6 = *(_DWORD *)(v11 + 296);
  }
  v12 = *(_DWORD *)(v11 + 3056);
  *(_BYTE *)(v10 + 356) = 1;
  v13 = v12 * (72 * v6 + 224);
  *(_DWORD *)(v10 + 604) = v12;
  *(_DWORD *)(v10 + 608) = v6;
  *(_DWORD *)(v10 + 612) = v13 + 24;
  *(_DWORD *)(v10 + 552) = v13 + 624;
  *(_DWORD *)(v10 + 556) = v13 + 8 * (v6 + 78);
  return this;
}
