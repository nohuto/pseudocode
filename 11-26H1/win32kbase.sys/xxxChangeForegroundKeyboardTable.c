/*
 * XREFs of xxxChangeForegroundKeyboardTable
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ?ActivateKeyboardLayout@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@0W4_ChangeKbdTableReason@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     ApiSetEditionResetIMEConversionStatus
 *     HMAssignmentLock
 *     SetGlobalKeyboardTableInfo
 *     UpdateKeyLights
 */

__int64 __fastcall xxxChangeForegroundKeyboardTable(struct tagKL *a1, struct tagKL *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  bool v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int16 v42; // ax
  bool v43; // bl
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 UserSessionState; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  _QWORD v68[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2, a3);
  if ( a2 == *(struct tagKL **)(result + 15240) )
  {
    return result;
  }
  v68[1] = a2;
  v68[0] = W32GetUserSessionState(v7, v6, v8) + 15248;
  HMAssignmentLock((__int64)v68, 0LL, v9);
  InputTraceLogging::Keyboard::ActivateKeyboardLayout((__int64)a1, (__int64)a2);
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2);
  if ( !*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 15240) )
  {
    *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 15240) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2, v16, v17);
  }
  *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 15240) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = W32GetUserSessionState(v19, v18, v20), !*(_QWORD *)(result + 15232)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v21 = 1023LL;
    LOWORD(v21) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v21 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v16, v17);
      }
      v42 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v42 == 17 )
      {
        v43 = (*(_BYTE *)(W32GetUserSessionState(v21, v16, v17) + 15349) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v45, v44, v46) + 15340) = v43;
      }
      else if ( v42 != 18 || (_WORD)v21 == 18 )
      {
        goto LABEL_34;
      }
      v30 = 2;
LABEL_28:
      UserSessionState = W32GetUserSessionState(v21, v16, v17);
      *(_BYTE *)(UserSessionState + 15349) &= ~8u;
      v51 = W32GetUserSessionState(v49, v48, v50);
      *(_BYTE *)(v51 + 15413) &= ~8u;
      if ( *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 20072) )
      {
        v56 = *(_QWORD *)(W32GetUserSessionState(v55, v16, v17) + 20072);
        if ( *(_QWORD *)(v56 + 464) )
        {
          v16 = *(_QWORD *)(W32GetUserSessionState(v56, v16, v17) + 20072);
          *(_BYTE *)(*(_QWORD *)(v16 + 464) + 405LL) &= ~8u;
          goto LABEL_31;
        }
      }
LABEL_32:
      UpdateKeyLights(1, v16, v17);
LABEL_33:
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v16, v17);
      }
LABEL_34:
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
      {
        v57 = W32GetUserSessionState(v21, v16, v17);
        *(_BYTE *)(v57 + 15413) &= ~4u;
        v61 = W32GetUserSessionState(v59, v58, v60);
        *(_BYTE *)(v61 + 15349) &= ~4u;
        if ( *(_QWORD *)(W32GetUserSessionState(v63, v62, v64) + 20072) )
        {
          v66 = *(_QWORD *)(W32GetUserSessionState(v65, v16, v17) + 20072);
          if ( *(_QWORD *)(v66 + 464) )
          {
            v67 = W32GetUserSessionState(v66, v16, v17);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v67 + 20072) + 464LL) + 405LL) &= ~4u;
          }
        }
      }
      return SetGlobalKeyboardTableInfo((__int64)a2, v16, v17);
    }
    if ( a1 )
    {
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x11 )
      {
        goto LABEL_34;
      }
      if ( *(_BYTE *)(W32GetUserSessionState(v21, v16, v17) + 15340) )
      {
        goto LABEL_19;
      }
      v30 = 2;
    }
    else
    {
      v22 = (*(_BYTE *)(W32GetUserSessionState(v21, v16, v17) + 15349) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v24, v23, v25) + 15340) = v22;
      v29 = W32GetUserSessionState(v27, v26, v28);
      LOBYTE(v21) = -*(_BYTE *)(v29 + 15340);
      v30 = 2 - (*(_BYTE *)(v29 + 15340) != 0);
    }
    if ( v30 != 1 )
    {
      if ( v30 != 2 )
      {
LABEL_31:
        if ( !v30 )
        {
          goto LABEL_33;
        }
        goto LABEL_32;
      }
      goto LABEL_28;
    }
LABEL_19:
    v31 = W32GetUserSessionState(v21, v16, v17);
    *(_BYTE *)(v31 + 15349) |= 8u;
    v35 = W32GetUserSessionState(v33, v32, v34);
    *(_BYTE *)(v35 + 15413) |= 8u;
    if ( *(_QWORD *)(W32GetUserSessionState(v37, v36, v38) + 20072) )
    {
      v40 = *(_QWORD *)(W32GetUserSessionState(v39, v16, v17) + 20072);
      if ( *(_QWORD *)(v40 + 464) )
      {
        v41 = W32GetUserSessionState(v40, v16, v17);
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v41 + 20072) + 464LL) + 405LL) |= 8u;
      }
    }
    goto LABEL_32;
  }
  return result;
}
