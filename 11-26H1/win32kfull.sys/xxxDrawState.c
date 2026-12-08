/*
 * XREFs of xxxDrawState
 * Callers:
 *     xxxDrawMenuItem
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     BltColor
 *     GetDpiServerInfoForCurrentThread
 *     GreExtGetObjectW
 *     GreGetHFONT
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextCharacterExtra
 *     GreGetTextColor
 *     GrePatBlt
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     memset_0
 *     MNIspItemValid
 *     xxxRealDrawMenuItem
 */

__int64 __fastcall xxxDrawState(
        Gre::Base *a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        LONG a5,
        unsigned int a6,
        int a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r15d
  int v14; // esi
  int v15; // r14d
  int v16; // ebx
  Gre::Base *v17; // r12
  unsigned int Layout; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  signed int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 Bitmap; // rdi
  __int64 UserSessionState; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  LONG v47; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rax
  int TextCharacterExtra; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int16 v57; // ax
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v66; // rax
  __int64 v67; // rdx
  ULONG_PTR v68; // rcx
  struct tagTHREADINFO *v69; // rax
  int v70; // ebx
  int TextColor; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r10
  Gre::Base *v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rsi
  __int64 v100; // rcx
  __int64 v101; // rsi
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rax
  unsigned int v113; // r9d
  __int64 v114; // rax
  int v115; // eax
  unsigned int v116; // ebx
  __int64 v118; // [rsp+50h] [rbp-B0h] BYREF
  int v119; // [rsp+58h] [rbp-A8h]
  int v120; // [rsp+5Ch] [rbp-A4h]
  unsigned int v121; // [rsp+60h] [rbp-A0h]
  int v122; // [rsp+64h] [rbp-9Ch]
  int TextAlign; // [rsp+68h] [rbp-98h]
  unsigned int v124; // [rsp+6Ch] [rbp-94h]
  __int64 v125; // [rsp+70h] [rbp-90h]
  __int64 *v126; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v128; // [rsp+90h] [rbp-70h]
  ULONG_PTR v129; // [rsp+98h] [rbp-68h]
  __int64 v130; // [rsp+A0h] [rbp-60h] BYREF
  int v131; // [rsp+A8h] [rbp-58h]
  int v132; // [rsp+ACh] [rbp-54h]
  __int64 v133; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v135[46]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v136; // [rsp+FEh] [rbp-2h]
  int v137; // [rsp+100h] [rbp+0h]

  v8 = a8;
  v121 = a4;
  v126 = a3;
  v125 = a2;
  v10 = a4;
  v129 = 0LL;
  v118 = 0LL;
  v119 = 0;
  TextAlign = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (a8 & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(1LL, a2) + 21040);
    if ( *(_WORD *)(v12 + 6996) == 1 || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040) + 2188LL) )
    {
      v8 = a8 & 0xFFFFFFCF | 0x10;
    }
  }
  v13 = a6;
  v14 = v8 | 0x80;
  if ( (v8 & 0x170) == 0 )
  {
    v14 = v8;
  }
  if ( !a6 )
  {
    return 1LL;
  }
  v15 = a7;
  if ( !a7 )
  {
    return 1LL;
  }
  v128 = -1LL;
  v133 = 0LL;
  v16 = v14 & 0x80;
  v120 = v16;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( (v14 & 0x80) != 0 )
  {
    v17 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(1LL, 128LL) + 58104) + 72LL);
    GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
    Layout = GreGetLayout((__int64)a1);
    if ( Layout != -1 )
    {
      GreSetLayout((__int64)v17, a6, Layout);
    }
    v21 = a6 + 1;
    v23 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 58104);
    if ( *(_DWORD *)(v23 + 88) < (signed int)(a6 + 1)
      || (v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 58104), *(_DWORD *)(v23 + 92) < a7) )
    {
      v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 58104);
      if ( *(_DWORD *)(v25 + 92) <= a7 )
      {
        v26 = a7;
      }
      else
      {
        v25 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 58104);
        v26 = *(_DWORD *)(v25 + 92);
      }
      v28 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 58104);
      if ( *(_DWORD *)(v28 + 88) <= v21 )
      {
        v29 = (unsigned int)v21;
      }
      else
      {
        v29 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 58104) + 88LL);
      }
      Bitmap = GreCreateBitmap(v29, v26, 1LL, 1LL, 0LL);
      if ( Bitmap )
      {
        UserSessionState = W32GetUserSessionState(v31, v30);
        v34 = GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 72LL), Bitmap);
        GreDeleteObject(v34);
        GreSetBitmapOwner(Bitmap, 0LL);
        v38 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 58104);
        if ( *(_DWORD *)(v38 + 88) > v21 )
        {
          v38 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 58104);
          v21 = *(_DWORD *)(v38 + 88);
        }
        v39 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 58104);
        *(_DWORD *)(v39 + 88) = v21;
        v42 = *(_QWORD *)(W32GetUserSessionState(v39, v40) + 58104);
        if ( *(_DWORD *)(v42 + 92) <= a7 )
        {
          v43 = a7;
        }
        else
        {
          v42 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 58104);
          v43 = *(_DWORD *)(v42 + 92);
        }
        v23 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 58104);
        *(_DWORD *)(v23 + 92) = v43;
      }
      else
      {
        v44 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 58104);
        v13 = *(_DWORD *)(v44 + 88) - 1;
        v23 = *(_QWORD *)(W32GetUserSessionState(v44, v45) + 58104);
        v15 = *(_DWORD *)(v23 + 92);
      }
    }
    v46 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 58104);
    v47 = *(_DWORD *)(v46 + 92);
    v49 = *(_QWORD *)(W32GetUserSessionState(v46, v48) + 58104);
    v50 = *(_DWORD *)(v49 + 88);
    v52 = W32GetUserSessionState(v49, v51);
    GrePatBlt(*(Gre::Base **)(*(_QWORD *)(v52 + 58104) + 72LL), 0, 0, v50, v47, 16711778);
    TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
    v56 = W32GetUserSessionState(v55, v54);
    GreSetTextCharacterExtra(*(_QWORD *)(*(_QWORD *)(v56 + 58104) + 72LL), TextCharacterExtra);
    TextAlign = GreGetTextAlign((__int64)v17);
    v57 = GreGetTextAlign((__int64)a1);
    GreSetTextAlign((__int64)v17, TextAlign ^ ((unsigned __int16)TextAlign ^ v57) & 0x106);
    v58 = *(_QWORD *)(GetDpiServerInfoForCurrentThread() + 24);
    if ( GreGetHFONT((__int64)a1) != v58 )
    {
      v59 = GreSelectFont(a1, v58);
      GreSelectFont(a1, v59);
      v62 = W32GetUserSessionState(v61, v60);
      v129 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v62 + 58104) + 72LL), v59);
      BugCheckParameter3[0] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v64, v63) + 58104) + 72LL);
      BugCheckParameter3[1] = v129;
      if ( v128 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(
          0x164u,
          0x12uLL,
          (ULONG_PTR)BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter3,
          (ULONG_PTR)BugCheckParameter4);
      }
      v66 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v66 + 47);
      *((_QWORD *)v66 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter3;
      v128 = (__int64)SelectFont;
    }
    v16 = v120;
    v10 = v121;
  }
  else
  {
    v17 = a1;
    GreGetDCPoint((__int64)a1, 4LL, (__int64)&v118);
    GreSetViewportOrg((__int64)a1, v10 + v118, a5 + HIDWORD(v118));
  }
  v124 = xxxRealDrawMenuItem(v17, v126, v13, v15, 0, v14);
  if ( v128 != -1 )
  {
    v69 = PtiCurrent();
    v68 = BugCheckParameter2[0];
    *((_QWORD *)v69 + 47) = BugCheckParameter2[0];
    v128 = -1LL;
  }
  if ( v16
    || (v70 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v68, v67) + 21040) + 4636LL),
        TextColor = GreGetTextColor((__int64)v17),
        v122 = 0,
        TextColor == v70) )
  {
    v122 = 1;
  }
  if ( MNIspItemValid(*v126, v126[1]) )
  {
    v75 = *(Gre::Base **)(*(_QWORD *)v74 + 96LL);
    if ( v75 )
    {
      memset_0(v135, 0, 0x68uLL);
      if ( (unsigned int)GreExtGetObjectW(v75, 104, (__int64)v135) != 104 || v136 != 32 || (v119 = 1, v137) )
      {
        v119 = 0;
      }
    }
  }
  v77 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 58104);
  if ( v17 == *(Gre::Base **)(v77 + 72) )
  {
    v78 = W32GetUserSessionState(v77, v76);
    GreSetBkColor(*(_QWORD *)(*(_QWORD *)(v78 + 58104) + 72LL), 0xFFFFFF);
    v81 = W32GetUserSessionState(v80, v79);
    GreSetTextColor(*(_QWORD *)(*(_QWORD *)(v81 + 58104) + 72LL), 0);
    v84 = *(_QWORD *)(W32GetUserSessionState(v83, v82) + 44216);
    v87 = W32GetUserSessionState(v86, v85);
    GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v87 + 58104) + 72LL), v84);
    v90 = W32GetUserSessionState(v89, v88);
    GreSetBkMode(*(_QWORD *)(*(_QWORD *)(v90 + 58104) + 72LL), 2);
  }
  if ( v120 )
  {
    if ( v129 )
    {
      GreSelectFont(v17, v129);
    }
    GreSetTextAlign((__int64)v17, TextAlign);
    if ( (v14 & 0x10) != 0 )
    {
      v130 = 0LL;
      v131 = v13;
      v132 = v15;
      v93 = *(_QWORD *)(W32GetUserSessionState(v92, v91) + 21040);
      v133 = *(_QWORD *)(v93 + 4944);
      v95 = W32GetUserSessionState(v93, v94);
      GrePolyPatBlt(*(_QWORD *)(*(_QWORD *)(v95 + 58104) + 72LL), 16384137, (struct _POLYPATBLT *)&v130, 1);
    }
    if ( (v14 & 0x100) != 0 )
    {
      v96 = *(_QWORD *)(W32GetUserSessionState(v92, v91) + 58104);
      v97 = *(_QWORD *)(v96 + 72);
      v99 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v96, v98) + 21040) + 4824LL);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      v100 = *(_QWORD *)(W32GetUserSessionState(v92, v91) + 58104);
      v101 = *(_QWORD *)(v100 + 72);
      v103 = W32GetUserSessionState(v100, v102);
      BltColor(a1, *(_QWORD *)(*(_QWORD *)(v103 + 21040) + 4856LL), v101, v10 + 1, a5 + 1, v13, v15, 0, 0, 1u);
      v106 = *(_QWORD *)(W32GetUserSessionState(v105, v104) + 58104);
      v97 = *(_QWORD *)(v106 + 72);
      v108 = W32GetUserSessionState(v106, v107);
      v10 = v121;
      v99 = *(_QWORD *)(*(_QWORD *)(v108 + 21040) + 4824LL);
    }
    else
    {
      if ( (v14 & 0x40) != 0 )
      {
        v109 = W32GetUserSessionState(v92, v91);
        v99 = v125;
        BltColor(a1, v125, *(_QWORD *)(*(_QWORD *)(v109 + 58104) + 72LL), v10, a5, v13, v15, 0, 0, 1u);
        v112 = W32GetUserSessionState(v111, v110);
        v113 = v10 + 1;
        v97 = *(_QWORD *)(*(_QWORD *)(v112 + 58104) + 72LL);
LABEL_60:
        BltColor(a1, v99, v97, v113, a5, v13, v15, 0, 0, 1u);
        GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
        if ( v119 )
        {
          GreGetDCPoint((__int64)a1, 4LL, (__int64)&v118);
          GreSetViewportOrg((__int64)a1, v10 + v118, a5 + HIDWORD(v118));
          v115 = xxxRealDrawMenuItem(a1, v126, v13, v15, 1, v122);
          v116 = v115 & v124;
          GreSetViewportOrg((__int64)a1, v118, SHIDWORD(v118));
        }
        else
        {
          return v124;
        }
        return v116;
      }
      v114 = W32GetUserSessionState(v92, v91);
      v99 = v125;
      v97 = *(_QWORD *)(*(_QWORD *)(v114 + 58104) + 72LL);
    }
    v113 = v10;
    goto LABEL_60;
  }
  if ( v119 )
  {
    xxxRealDrawMenuItem(v17, v126, v13, v15, 1, v122);
  }
  GreSetViewportOrg((__int64)v17, v118, SHIDWORD(v118));
  return 1LL;
}
