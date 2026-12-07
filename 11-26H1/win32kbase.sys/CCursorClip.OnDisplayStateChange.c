/*
 * XREFs of ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     memset
 */

void __fastcall CCursorClip::OnDisplayStateChange(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // r8
  struct tagRECT *UnionRegion; // rax
  struct tagRECT v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct tagRECT v21; // [rsp+20h] [rbp-2E8h] BYREF
  _OWORD v22[45]; // [rsp+30h] [rbp-2D8h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  CCursorClip::ApplyCursorDisplayChangeOptions(a1, a2, v4);
  memset(v22, 0, 0xC8uLL);
  v5 = v22[1];
  *(_OWORD *)(a1 + 48) = v22[0];
  v6 = v22[2];
  *(_OWORD *)(a1 + 64) = v5;
  v7 = v22[3];
  *(_OWORD *)(a1 + 80) = v6;
  v8 = v22[4];
  *(_OWORD *)(a1 + 96) = v7;
  v9 = v22[5];
  *(_OWORD *)(a1 + 112) = v8;
  v10 = v22[6];
  *(_OWORD *)(a1 + 128) = v9;
  *(_OWORD *)(a1 + 144) = v10;
  *(_OWORD *)(a1 + 160) = v22[7];
  v11 = v22[9];
  *(_OWORD *)(a1 + 176) = v22[8];
  v12 = v22[10];
  *(_OWORD *)(a1 + 192) = v11;
  v13 = v22[11];
  v14 = *(_QWORD *)&v22[12];
  *(_OWORD *)(a1 + 208) = v12;
  *(_OWORD *)(a1 + 224) = v13;
  *(_QWORD *)(a1 + 240) = v14;
  UnionRegion = (struct tagRECT *)InputConfig::Mouse::GetUnionRegion(v22, a1 + 176, v15);
  v17 = *UnionRegion;
  *(struct tagRECT *)a1 = *UnionRegion;
  v21 = v17;
  CCursorClip::UpdateClipRect((CCursorClip *)a1, &v21);
  *(_BYTE *)(a1 + 268) = ***(_DWORD ***)(W32GetUserSessionState(v19, v18, v20) + 58104) > 1u;
  CCursorClip::DeadzoneJumping::RefreshRegions((char **)(a1 + 272));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
}
