/*
 * XREFs of ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 * Callers:
 *     EditionCreateEdgePalmRejectionZones
 * Callees:
 *     ?_ReadSettingsFromRegKey@PalmRejection@@YAXXZ
 *     _GetPointerDeviceRects
 */

__int64 __fastcall PalmRejection::CreateEdgePalmRejectionZones(PalmRejection *this, void *a2, __int64 a3)
{
  PalmRejection *v4; // rcx
  __int64 v5; // r9
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // r12d
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 UserSessionState; // rax
  int v20; // edi
  int v21; // r15d
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // r14d
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // r13d
  int v31; // esi
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  int v35; // ebx
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  int v39; // edi
  int v41; // [rsp+20h] [rbp-20h] BYREF
  int v42; // [rsp+24h] [rbp-1Ch]
  int v43; // [rsp+28h] [rbp-18h]
  int v44; // [rsp+2Ch] [rbp-14h]
  __int128 v45; // [rsp+30h] [rbp-10h] BYREF
  int v47; // [rsp+88h] [rbp+48h]

  if ( !*(_DWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 18408) )
  {
    PalmRejection::_ReadSettingsFromRegKey(v4);
    *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 18408) = 1;
  }
  v45 = 0LL;
  GetPointerDeviceRects((__int64)this, &v45, 0LL, v5);
  v47 = *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 18420);
  v15 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 18416);
  UserSessionState = W32GetUserSessionState(v17, v16, v18);
  v20 = HIDWORD(v45);
  v21 = HIDWORD(v45) - *(_DWORD *)(UserSessionState + 18412) + 1;
  v25 = W32GetUserSessionState(v23, v22, v24);
  v26 = DWORD2(v45) - *(_DWORD *)(v25 + 18416) + 1;
  v30 = DWORD2(v45) + 1;
  v31 = *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 18420);
  v35 = v20 - *(_DWORD *)(W32GetUserSessionState(v33, v32, v34) + 18412) + 1;
  v43 = v15;
  v44 = v21;
  v39 = v20 - *(_DWORD *)(W32GetUserSessionState(v37, v36, v38) + 18412) + 1;
  v42 = v47;
  v41 = 0;
  AddEdgePalmRejectionZone((__int64)this, 1LL, (__int64)&v41);
  v41 = v26;
  v42 = v31;
  v43 = v30;
  v44 = v35;
  AddEdgePalmRejectionZone((__int64)this, 2LL, (__int64)&v41);
  v41 = 0;
  v44 = HIDWORD(v45) + 1;
  v42 = v39;
  v43 = v30;
  AddEdgePalmRejectionZone((__int64)this, 3LL, (__int64)&v41);
  return 1LL;
}
