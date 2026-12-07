/*
 * XREFs of xxxInternalToUnicode
 * Callers:
 *     xxxToUnicodeEx
 * Callees:
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIGH@Z
 *     ?NumPadScanCodeToHex@@YAHII@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     ApiSetEditionClientCharToWchar
 *     ApiSetEditionMessageBeep
 *     Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline
 *     GetModificationNumber
 *     GetModifierBits
 *     HKLtoPKL
 *     InternalVkKeyScanEx
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall xxxInternalToUnicode(
        unsigned int a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        __int16 a6,
        char a7,
        int *a8,
        __int64 a9)
{
  struct tagTHREADINFO *v11; // rbx
  char v12; // si
  __int16 v13; // di
  int *v14; // r13
  __int64 v15; // r8
  char ***v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  _BYTE *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned __int16 *v39; // rsi
  unsigned __int16 v40; // si
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int16 v47; // bx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int16 v51; // di
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 UserSessionState; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 result; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  int ModifierBits; // r12d
  char v74; // bp
  __int64 v75; // rdx
  __int64 v76; // r8
  char v77; // bl
  _UNKNOWN **v78; // rcx
  char v79; // di
  __int64 v80; // rax
  char v81; // bl
  char v82; // di
  __int64 v83; // rax
  int v84; // r13d
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rdx
  __int16 v92; // bx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  WPP_TRACE_CONTROL_BLOCK *v99; // rcx
  char v100; // di
  char v101; // si
  int v102; // ebx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // rax
  __int16 v107; // bx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  char v111; // di
  char v112; // si
  int v113; // ebx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // rbx
  char v125; // al
  unsigned __int16 v126; // cx
  char **v127; // r8
  char *v128; // rdi
  unsigned __int8 v129; // r10
  _BYTE *v130; // rdx
  unsigned __int16 ModificationNumber; // ax
  __int64 v132; // rdx
  __int64 v133; // r8
  int v134; // r9d
  char ***v135; // r11
  __int64 v136; // rsi
  __int16 v137; // ax
  char v138; // r14
  __int64 v139; // rax
  WPP_TRACE_CONTROL_BLOCK *v140; // rcx
  char v141; // r14
  char v142; // r15
  __int64 v143; // rax
  __int64 (__fastcall *v144)(__int64); // rax
  unsigned __int16 v145; // dx
  __int64 v146; // rcx
  int v147; // r14d
  int v148; // ebx
  unsigned __int16 *v149; // rdi
  unsigned __int16 v150; // dx
  int v151; // eax
  char v152; // r14
  char v153; // r15
  __int64 v154; // rax
  struct DEADKEY *v155; // rdx
  __int64 v156; // [rsp+20h] [rbp-A8h]
  __int64 v157; // [rsp+28h] [rbp-A0h]
  __int64 v158; // [rsp+38h] [rbp-90h]
  __int64 v159; // [rsp+40h] [rbp-88h]
  char v160; // [rsp+60h] [rbp-68h]
  char ***v161; // [rsp+68h] [rbp-60h]
  struct tagKL *v162; // [rsp+70h] [rbp-58h]
  unsigned __int16 v163; // [rsp+D0h] [rbp+8h]

  v11 = PtiCurrent();
  v12 = a7 & 0xF7;
  if ( (unsigned int)Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = a6;
    if ( a6 )
    {
      v12 = a7;
    }
  }
  else
  {
    v13 = 0;
  }
  v14 = a8;
  v160 = v12;
  *a8 = a2 & 0x8000;
  if ( (_BYTE)a1 == 0xFF )
  {
    return 0LL;
  }
  if ( a9 || (v15 = *((_QWORD *)v11 + 59), (v162 = (struct tagKL *)v15) == 0LL) )
  {
    v17 = HKLtoPKL((__int64)v11, a9);
    v162 = (struct tagKL *)v17;
    v15 = v17;
    if ( !v17 )
    {
      return 0LL;
    }
    v16 = *(char ****)(*(_QWORD *)(v17 + 48) + 32LL);
  }
  else
  {
    v16 = *(char ****)(*(_QWORD *)(v15 + 48) + 32LL);
  }
  v163 = *(_WORD *)(v15 + 74);
  v161 = v16;
  if ( (unsigned int)Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline() && (v12 & 8) != 0 )
  {
    v12 |= 4u;
    v163 = v13;
    v160 = v12;
  }
  v21 = a2 & 0x1FF;
  v25 = (_BYTE *)(W32GetUserSessionState(v19, v18, v20) + 15712);
  if ( (*a8 & 0x8000) != 0 )
  {
    if ( a1 == 18 )
    {
      if ( *(_WORD *)(W32GetUserSessionState(v23, v22, v24) + 15514) )
      {
        if ( *(_BYTE *)(W32GetUserSessionState(v27, v26, v28) + 15518) != 3 )
        {
          if ( *(_BYTE *)(W32GetUserSessionState(v30, v29, v31) + 15518)
            || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 130, 0, 0) & 8) == 0 )
          {
            if ( *(_BYTE *)(W32GetUserSessionState(v30, v29, v31) + 15518) )
            {
              v39 = (unsigned __int16 *)((char *)v162 + 72);
            }
            else
            {
              v39 = (unsigned __int16 *)NlsOemCodePage;
            }
            v40 = *v39;
            if ( v40 == 932 || v40 == 936 || (v37 = 949LL, (unsigned __int16)(v40 - 949) <= 1u) )
            {
              v45 = *(unsigned __int16 *)(W32GetUserSessionState(v37, v36, v38) + 15514);
              if ( (v45 & 0xFF00) != 0 )
              {
                v47 = *(unsigned __int8 *)(W32GetUserSessionState(v45, v44, v46) + 15515);
                v51 = v47 | (*(unsigned __int8 *)(W32GetUserSessionState(v49, v48, v50) + 15514) << 8);
                *(_WORD *)(W32GetUserSessionState(v53, v52, v54) + 15514) = v51;
              }
              else
              {
                v42 = *(unsigned __int16 *)(W32GetUserSessionState(v45, v44, v46) + 15514);
                if ( v40 != 932 || (v41 = 161LL, (unsigned __int16)(v42 - 161) > 0x3Eu) )
                {
                  LOWORD(v42) = v42 - 128;
                  if ( (unsigned __int16)v42 <= 0x7Fu )
                  {
                    v40 = 1252;
                  }
                }
              }
            }
            else
            {
              *(_BYTE *)(W32GetUserSessionState(949LL, v36, v38) + 15515) = 0;
            }
            UserSessionState = W32GetUserSessionState(v42, v41, v43);
            v32 = ApiSetEditionClientCharToWchar(v40, *(_WORD *)(UserSessionState + 15514));
            goto LABEL_37;
          }
          *a8 |= 0x4000000u;
        }
        v32 = *(_WORD *)(W32GetUserSessionState(v30, v29, v31) + 15514);
LABEL_37:
        *a4 = v32;
        *(_WORD *)(W32GetUserSessionState(v34, v33, v35) + 15516) = 0;
        *(_BYTE *)(W32GetUserSessionState(v57, v56, v58) + 15518) = 0;
        *(_WORD *)(W32GetUserSessionState(v60, v59, v61) + 15514) = 0;
        *v25 &= ~2u;
        return 1LL;
      }
      if ( *(_BYTE *)(W32GetUserSessionState(v27, v26, v28) + 15518) )
      {
        *(_BYTE *)(W32GetUserSessionState(v64, v63, v65) + 15518) = 0;
      }
    }
    else
    {
      v67 = *(unsigned __int16 *)(W32GetUserSessionState(v23, v22, v24) + 15516);
      if ( a1 == (_DWORD)v67 )
      {
        *(_WORD *)(W32GetUserSessionState(v67, v66, v68) + 15516) = 0;
      }
    }
  }
  v69 = *a8 & 0x8000;
  if ( v69 && (v12 & 2) == 0 )
  {
    return 0LL;
  }
  ModifierBits = (unsigned __int16)GetModifierBits(*v16, a3);
  v74 = 1;
  if ( !v69 && ((ModifierBits & 0xFFFFFFF7) == 4 || (ModifierBits & 0xFFFFFFF7) == 5) )
  {
    if ( (v12 & 1) == 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v71, v70, v72) + 15716) && v21 == 83 )
      {
        if ( (*v25 & 2) == 0 )
        {
          *(_BYTE *)(W32GetUserSessionState(v71, v70, v72) + 15518) = 2;
          *v25 |= 2u;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v77 = 0;
          }
          v78 = &WPP_RECORDER_INITIALIZED;
          v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v77 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v80 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v75, v76);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v77,
              v79,
              *(void **)(v80 + 70512),
              4u,
              7u,
              0x12u,
              (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids);
          }
          goto LABEL_94;
        }
      }
      else if ( *(_DWORD *)(W32GetUserSessionState(v71, v70, v72) + 15716) && v21 == 78 )
      {
        if ( (*v25 & 2) == 0 )
        {
          *(_BYTE *)(W32GetUserSessionState(v71, v70, v72) + 15518) = 3;
          *v25 |= 2u;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v81 = 0;
          }
          v78 = &WPP_RECORDER_INITIALIZED;
          v82 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v81 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v83 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v75, v76);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v81,
              v82,
              *(void **)(v83 + 70512),
              4u,
              7u,
              0x13u,
              (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids);
          }
          goto LABEL_94;
        }
      }
      else
      {
        v84 = NumPadScanCodeToHex(a2 & 0x1FF, a1, v72);
        if ( v84 >= 0 )
        {
          v86 = *(unsigned __int16 *)(W32GetUserSessionState(v71, v70, v72) + 15516);
          if ( (_DWORD)v86 == a1 )
          {
            return 0LL;
          }
          v88 = W32GetUserSessionState(v86, v85, v87);
          v91 = (unsigned int)*(unsigned __int8 *)(v88 + 15518) - 2;
          if ( *(_BYTE *)(v88 + 15518) != 2 && *(_BYTE *)(v88 + 15518) != 3 )
          {
            v92 = v84 + 10 * *(_WORD *)(W32GetUserSessionState(v89, v91, v90) + 15514);
            *(_WORD *)(W32GetUserSessionState(v94, v93, v95) + 15514) = v92;
            if ( !*(_WORD *)(W32GetUserSessionState(v97, v96, v98) + 15514) && !v84 )
            {
              *(_BYTE *)(W32GetUserSessionState(v78, v75, v76) + 15518) = 1;
            }
            v14 = a8;
            goto LABEL_95;
          }
          v99 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v100 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v100 = 0;
          }
          v101 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v100 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v102 = *(unsigned __int16 *)(W32GetUserSessionState(WPP_GLOBAL_Control, v91, v90) + 15514);
            v106 = W32GetUserSessionState(v104, v103, v105);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v100,
              v101,
              *(void **)(v106 + 70512),
              4u,
              7u,
              0x14u,
              (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids,
              v102);
          }
          v107 = v84 + 16 * *(_WORD *)(W32GetUserSessionState(v99, v91, v90) + 15514);
          *(_WORD *)(W32GetUserSessionState(v109, v108, v110) + 15514) = v107;
          v111 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
          v78 = &WPP_RECORDER_INITIALIZED;
          v112 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v111 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v113 = *(unsigned __int16 *)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v75, v76) + 15514);
            v117 = W32GetUserSessionState(v115, v114, v116);
            LODWORD(v159) = v113;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v111,
              v112,
              *(void **)(v117 + 70512),
              4u,
              7u,
              0x15u,
              (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids,
              v159);
          }
          v14 = a8;
LABEL_94:
          LOBYTE(v21) = a2;
LABEL_95:
          *(_WORD *)(W32GetUserSessionState(v78, v75, v76) + 15516) = a1;
          goto LABEL_98;
        }
        v14 = a8;
      }
    }
    *(_WORD *)(W32GetUserSessionState(v71, v70, v72) + 15516) = 0;
    *(_BYTE *)(W32GetUserSessionState(v119, v118, v120) + 15518) = 0;
    *(_WORD *)(W32GetUserSessionState(v122, v121, v123) + 15514) = 0;
    LOWORD(ModifierBits) = ModifierBits & 0xFFFB;
    *v25 &= ~2u;
  }
LABEL_98:
  if ( a1 == 8 && ((_DWORD)v161[10] & 4) != 0 )
  {
    v124 = a3;
    v125 = *(_BYTE *)(a3 + 40);
    if ( (v125 & 1) != 0 )
    {
      *a4 = 8206;
      return 1LL;
    }
    if ( (v125 & 4) != 0 )
    {
      *a4 = 8207;
      return 1LL;
    }
  }
  else
  {
    if ( (_WORD)a1 == 231 && !(_BYTE)v21 )
    {
      v126 = *((_WORD *)PtiCurrent() + 457);
LABEL_107:
      *a4 = v126;
      return 1LL;
    }
    v124 = a3;
  }
  v127 = v161[1];
  if ( !v127 )
  {
    return 0LL;
  }
LABEL_110:
  v128 = *v127;
  if ( !*v127 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( !*v128 )
    {
      v127 += 2;
      goto LABEL_110;
    }
    if ( *v128 == (_BYTE)a1 )
    {
      break;
    }
    v128 += *((unsigned __int8 *)v127 + 9);
  }
  v129 = v128[1];
  v130 = (_BYTE *)(v124 + 5);
  if ( (v129 & 8) != 0 && (*v130 & 8) != 0 )
  {
    LOWORD(ModifierBits) = ModifierBits | 8;
    goto LABEL_124;
  }
  if ( (((ModifierBits & 0xFFFE) == 0) & v129) != 0 && (*v130 & 2) != 0 )
  {
LABEL_123:
    LOWORD(ModifierBits) = ModifierBits ^ 1;
    goto LABEL_124;
  }
  if ( ((v129 >> 2) & ((ModifierBits & 6) == 6)) != 0 && (*v130 & 2) != 0 )
  {
    v130 = (_BYTE *)(v124 + 5);
    goto LABEL_123;
  }
LABEL_124:
  if ( (v129 & 2) != 0 && (ModifierBits & 0xFFFE) == 0 && (*v130 & 2) != 0 )
  {
    v128 += *((unsigned __int8 *)v127 + 9);
  }
  ModificationNumber = GetModificationNumber((__int64)*v161, ModifierBits);
  v136 = ModificationNumber;
  if ( ModificationNumber == 15 )
  {
    return 0LL;
  }
  if ( ModificationNumber >= *(unsigned __int8 *)(v133 + 8)
    || (v137 = *(_WORD *)&v128[2 * ModificationNumber + 2], v137 == -4096) )
  {
    if ( (((_WORD)ModifierBits - 2) & 0xFFF6) == 0 )
    {
      if ( a1 - 65 <= 0x19 )
      {
        *a4 = a1 & 0x1F;
        return 1LL;
      }
      if ( a1 - 65377 <= 0x30 )
      {
        *a4 = InternalVkKeyScanEx((unsigned __int16)a1, v135, v133) & 0x1F;
        return 1LL;
      }
    }
    return 0LL;
  }
  if ( v137 != -4095 )
  {
    v146 = 61442LL;
    if ( v137 != -4094 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v152 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v152 = v134;
      }
      v153 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v152 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v154 = W32GetUserSessionState(WPP_GLOBAL_Control, v132, v133);
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v152,
          v153,
          *(void **)(v154 + 70512),
          v156,
          v157,
          0x18u,
          v158);
      }
      goto LABEL_181;
    }
    if ( *((_WORD *)v135 + 41) != (_WORD)v134 )
    {
      v146 = (__int64)v135[11];
      if ( v146 )
      {
        while ( *(_BYTE *)v146 )
        {
          v147 = v134;
          v148 = v134;
          if ( *(_BYTE *)v146 == *v128 && *(_WORD *)(v146 + 2) == (_WORD)v136 )
          {
            if ( *((_BYTE *)v135 + 84) > (unsigned __int8)v134 )
            {
              v149 = (unsigned __int16 *)(v146 + 4);
              do
              {
                if ( v148 >= a5 )
                {
                  break;
                }
                v150 = *v149;
                if ( *v149 == 0xF000 )
                {
                  break;
                }
                if ( v163 )
                {
                  v151 = ComposeDeadKeys(
                           v162,
                           (struct DEADKEY *)v135[2],
                           v150,
                           &a4[v148],
                           a5 - v148,
                           v160,
                           v163,
                           *v14 & 0x8000);
                  v135 = v161;
                  if ( v151 > 0 )
                  {
                    v148 += v151;
                  }
                }
                else
                {
                  a4[v148++] = v150;
                }
                ++v147;
                ++v149;
              }
              while ( v147 < *((unsigned __int8 *)v135 + 84) );
              if ( v148 )
              {
                *v14 |= 0x8000000u;
              }
            }
            return (unsigned int)v148;
          }
          v146 += *((unsigned __int8 *)v135 + 85);
        }
      }
    }
    ApiSetEditionMessageBeep(v146);
    return 0LL;
  }
  v128 += *(unsigned __int8 *)(v133 + 9);
  if ( !v163 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v74 = v134;
    }
    v138 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v139 = W32GetUserSessionState(WPP_GLOBAL_Control, v132, v133);
      WPP_RECORDER_AND_TRACE_SF_hD(
        WPP_GLOBAL_Control->Logger,
        v74,
        v138,
        *(void **)(v139 + 70512),
        v156,
        v157,
        0x16u,
        v158);
    }
LABEL_149:
    v145 = *(_WORD *)&v128[2 * v136 + 2];
    *a4 = v145;
    if ( (*v14 & 0x8000) == 0 && (v160 & 4) == 0 )
    {
      *((_WORD *)v162 + 37) = v145;
    }
    return 0xFFFFFFFFLL;
  }
  v140 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v141 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v141 = v134;
  }
  v142 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v141 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v143 = W32GetUserSessionState(WPP_GLOBAL_Control, v132, v133);
    WPP_RECORDER_AND_TRACE_SF_hDhD(
      WPP_GLOBAL_Control->Logger,
      v141,
      v142,
      *(void **)(v143 + 70512),
      v156,
      v157,
      0x17u,
      v158);
  }
  v144 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v140) + 48) + 3624LL);
  if ( v144 && (v144(1024LL) & 0x8000) != 0 )
  {
    goto LABEL_149;
  }
LABEL_181:
  v155 = (struct DEADKEY *)v161[2];
  if ( !v155 || !v163 )
  {
    v126 = *(_WORD *)&v128[2 * v136 + 2];
    goto LABEL_107;
  }
  result = ComposeDeadKeys(v162, v155, *(_WORD *)&v128[2 * v136 + 2], a4, a5, v160, v163, *v14 & 0x8000);
  if ( (_DWORD)result )
  {
    *v14 |= 0x8000000u;
  }
  return result;
}
