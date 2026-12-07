/*
 * XREFs of ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 * Callers:
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 *     EngMulDiv
 */

void __fastcall CCursorClip::ApplyCursorDisplayChangeOptions(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  _QWORD **v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD *i; // rcx
  unsigned int *v18; // rsi
  unsigned int v19; // eax
  INT v20; // edi
  INT v21; // ebx
  __int64 v22; // rax
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  INT v28; // edi
  INT v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  int v42; // ebx
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ebx
  __int64 v46; // r8
  _QWORD v47[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a2 & 1) != 0 )
  {
    v4 = 0;
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v47, a2, a3);
    v5 = 0LL;
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    CInputConfig::GetMouseInputSpace(*(CInputConfig **)(UserSessionState + 19824), (struct CLockedInputSpace *)v47);
    v10 = (_QWORD **)(v47[0] + 1456LL);
    v14 = W32GetUserSessionState(v12, v11, v13);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v14 + 19832));
    for ( i = *v10; ; i = (_QWORD *)*i )
    {
      v18 = 0LL;
      if ( i != v10 )
      {
        v18 = (unsigned int *)(i + 2);
      }
      if ( !v18 )
      {
        break;
      }
      v19 = v18[4];
      if ( (v19 & 1) != 0 )
      {
        v5 = v18;
      }
      if ( (*(_BYTE *)(a1 + 64) & (unsigned __int8)v19 & 2) != 0
        && v18[6] == *(_DWORD *)(a1 + 72)
        && v18[7] == *(_DWORD *)(a1 + 76)
        && v18[8] == *(_DWORD *)(a1 + 80) )
      {
        v20 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
        v21 = v18[2] - *v18;
        v22 = W32GetUserSessionState(i, v15, v16);
        v23 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v22 + 21040) + 4960LL) - *(_DWORD *)(a1 + 48), v21, v20) + *v18;
        v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 21040);
        *(_DWORD *)(v27 + 4960) = v23;
        v28 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
        v29 = v18[3] - v18[1];
        v32 = W32GetUserSessionState(v27, v30, v31);
        v33 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v32 + 21040) + 4964LL) - *(_DWORD *)(a1 + 52), v29, v28) + v18[1];
        v4 = 1;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 21040) + 4964LL) = v33;
        break;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v14 + 19832));
    if ( !v4 )
    {
      if ( v5 )
      {
        v40 = *v5;
        v41 = (unsigned int)((int)(v5[2] - v40) >> 31);
        LODWORD(v41) = (int)(v5[2] - v40) % 2;
        v42 = (int)(v5[2] - v40) / 2 + v40;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v41, v39) + 21040) + 4960LL) = v42;
        v43 = v5[1];
        v44 = (unsigned int)((int)(v5[3] - v43) >> 31);
        LODWORD(v44) = (int)(v5[3] - v43) % 2;
        v45 = (int)(v5[3] - v43) / 2 + v43;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v43, v44, v46) + 21040) + 4964LL) = v45;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 21040) + 4960LL) = 0LL;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v47[1]);
  }
}
