/*
 * XREFs of ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     FillRect
 *     GreExtTextOutW
 *     GrePolyPatBlt
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall DrawBox(HDC a1, LPCRECT a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v4; // r14
  __int16 v5; // di
  int v6; // r15d
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ebx
  HBRUSH v27; // r8
  __int64 top; // r9
  __int64 left; // r8
  unsigned int v30; // r10d
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // r12d
  __int64 v34; // rdx
  int v35; // r13d
  int v36; // r15d
  unsigned __int16 *v37; // r14
  __int64 i; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  _DWORD *v43; // rcx
  int v44; // edx
  const wchar_t *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 UserSessionState; // rax
  int v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned __int16 *v62; // [rsp+28h] [rbp-48h]
  int v63; // [rsp+40h] [rbp-30h]
  __int64 v64; // [rsp+44h] [rbp-2Ch]
  __int64 v65; // [rsp+4Ch] [rbp-24h]
  _DWORD v66[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v67; // [rsp+68h] [rbp-8h]
  unsigned int v68; // [rsp+B8h] [rbp+48h]
  unsigned int v69; // [rsp+C0h] [rbp+50h]

  v4 = L"nmlkji";
  v5 = a3;
  v6 = a3 & 0x708;
  if ( (a3 & 2) != 0 )
  {
    v65 = 0LL;
    v26 = 0;
    v64 = 0LL;
    v63 = 0;
    v27 = *(HBRUSH *)(W32GetUserSessionState(a1, a2, a3, a4) + 44208);
    goto LABEL_8;
  }
  v10 = *(_DWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  if ( (v5 & 0xC000) != 0 )
  {
    v21 = v10[1148];
    LODWORD(v65) = v21;
    HIDWORD(v64) = v21;
    LODWORD(v64) = v21;
  }
  else
  {
    LODWORD(v64) = v10[1164];
    v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040);
    HIDWORD(v64) = *(_DWORD *)(v13 + 4652);
    v17 = *(_QWORD *)(W32GetUserSessionState(v13, v14, v15, v16) + 21040);
    LODWORD(v65) = *(_DWORD *)(v17 + 4648);
    v10 = *(_DWORD **)(W32GetUserSessionState(v17, v18, v19, v20) + 21040);
    v21 = v10[1158];
  }
  HIDWORD(v65) = v21;
  v23 = *(_DWORD **)(W32GetUserSessionState(v10, v9, v11, v12) + 21040);
  if ( (v5 & 0x300) != 0 )
  {
    v26 = v23[1157];
  }
  else if ( v6 == 1032 )
  {
    v26 = v23[1162];
  }
  else
  {
    v26 = v23[1147];
  }
  v63 = v26;
  if ( (v5 & 1) != 0 )
  {
    v27 = *(HBRUSH *)(W32GetUserSessionState(v23, v22, v24, v25) + 44216);
LABEL_8:
    FillRect(a1, a2, v27);
    goto LABEL_9;
  }
  v46 = L"gfedcb";
  if ( (v5 & 4) != 0 )
  {
    v46 = (const wchar_t *)L"nmlkji";
  }
  v4 = (unsigned __int16 *)v46;
LABEL_9:
  top = (unsigned int)a2->top;
  left = (unsigned int)a2->left;
  v30 = a2->bottom - top;
  v31 = a2->right - left;
  v68 = v30;
  v69 = v31;
  v32 = v31;
  if ( (int)v31 >= (int)v30 )
  {
    v32 = v30;
  }
  v33 = left + (int)(v31 - v32) / 2;
  v34 = (unsigned int)((int)(v30 - v32) >> 31);
  v35 = top + (int)(v30 - v32) / 2;
  if ( v6 == 1032
    && ((LODWORD(v34) = (int)(v30 - v32) % 2,
         v48 = *(_QWORD *)(W32GetUserSessionState(v32, v34, left, top) + 21040),
         *(_WORD *)(v48 + 6996) < 8u)
     || (v48 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49, v50) + 21040), *(_DWORD *)(v48 + 4648) == 0xFFFFFF)) )
  {
    UserSessionState = W32GetUserSessionState(v48, v47, v49, v50);
    v52 = GreSetBkColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4648LL));
    v57 = W32GetUserSessionState(v54, v53, v55, v56);
    v36 = GreSetTextColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(v57 + 21040) + 4628LL));
    v66[0] = v33;
    v66[2] = v69;
    v66[3] = v68;
    v66[1] = v35;
    v67 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v59, v58, v60, v61) + 21040) + 4944LL);
    GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v66, 1);
    GreSetBkColor((__int64)a1, v52);
  }
  else
  {
    v36 = GreSetTextColor((__int64)a1, v26);
    GreExtTextOutW((__int64)a1, v33, v35, 0, 0LL, v4, 1u);
  }
  v37 = v4 + 1;
  for ( i = 1LL; i < 5; ++i )
  {
    GreSetTextColor((__int64)a1, *(&v63 + i));
    v62 = v37++;
    GreExtTextOutW((__int64)a1, v33, v35, 0, 0LL, v62, 1u);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v43 = *(_DWORD **)(W32GetUserSessionState(v40, v39, v41, v42) + 21040);
    if ( (v5 & 0x108) != 0 )
    {
      v44 = v43[1158];
    }
    else if ( (v5 & 0x1000) != 0 )
    {
      v44 = v43[1168];
    }
    else
    {
      v44 = v43[1150];
    }
    GreSetTextColor((__int64)a1, v44);
    FlipUserTextOutW((__int64)a1, v33, v35, v37);
  }
  GreSetTextColor((__int64)a1, v36);
  return 1LL;
}
