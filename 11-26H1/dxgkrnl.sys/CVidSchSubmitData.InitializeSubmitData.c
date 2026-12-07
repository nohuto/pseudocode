/*
 * XREFs of ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     memset
 */

void __fastcall CVidSchSubmitData::InitializeSubmitData(CVidSchSubmitData *this)
{
  PVOID v2; // rax
  void *v3; // r9
  int v4; // edi
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // ecx

  v2 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(*((_QWORD *)this + 1) + 1424LL));
  *(_QWORD *)this = v2;
  v3 = v2;
  if ( !v2 )
  {
    return;
  }
  v4 = 1;
  v5 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
  if ( *(int *)(v5 + 2848) < 0x2000 )
  {
    v6 = 1;
    if ( !*(_BYTE *)(v5 + 3148) )
    {
      v7 = 1304;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 296);
  }
  v7 = 8 * (v6 + *(_DWORD *)(v5 + 3056) * (v6 + 8 * v6 + 28)) + 624;
LABEL_5:
  memset(v3, 0, v7);
  v8 = *(_QWORD *)this;
  v9 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
  if ( *(int *)(v9 + 2848) < 0x2000 )
  {
    if ( !*(_BYTE *)(v9 + 3148) )
    {
      *(_BYTE *)(v8 + 356) = 0;
      return;
    }
  }
  else
  {
    v4 = *(_DWORD *)(v9 + 296);
  }
  v10 = *(_DWORD *)(v9 + 3056);
  *(_BYTE *)(v8 + 356) = 1;
  v11 = v10 * (72 * v4 + 224);
  *(_DWORD *)(v8 + 604) = v10;
  *(_DWORD *)(v8 + 608) = v4;
  *(_DWORD *)(v8 + 612) = v11 + 24;
  *(_DWORD *)(v8 + 552) = v11 + 624;
  *(_DWORD *)(v8 + 556) = v11 + 8 * (v4 + 78);
}
