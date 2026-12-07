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
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  bool v23; // bl
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int16 v43; // ax
  bool v44; // bl
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 UserSessionState; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rax
  _QWORD v69[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3;
  result = W32GetUserSessionState(a1, a2, a3);
  if ( a2 == *(struct tagKL **)(result + 15240) )
  {
    return result;
  }
  v69[1] = a2;
  v69[0] = W32GetUserSessionState(v8, v7, v9) + 15248;
  HMAssignmentLock((__int64)v69, 0LL, v10);
  InputTraceLogging::Keyboard::ActivateKeyboardLayout((__int64)a1, (__int64)a2, v3);
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2);
  if ( !*(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 15240) )
  {
    *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15240) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2, v17, v18);
  }
  *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15240) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = W32GetUserSessionState(v20, v19, v21), !*(_QWORD *)(result + 15232)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v22 = 1023LL;
    LOWORD(v22) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v22 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v17, v18);
      }
      v43 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v43 == 17 )
      {
        v44 = (*(_BYTE *)(W32GetUserSessionState(v22, v17, v18) + 15349) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v46, v45, v47) + 15340) = v44;
      }
      else if ( v43 != 18 || (_WORD)v22 == 18 )
      {
        goto LABEL_34;
      }
      v31 = 2;
LABEL_28:
      UserSessionState = W32GetUserSessionState(v22, v17, v18);
      *(_BYTE *)(UserSessionState + 15349) &= ~8u;
      v52 = W32GetUserSessionState(v50, v49, v51);
      *(_BYTE *)(v52 + 15413) &= ~8u;
      if ( *(_QWORD *)(W32GetUserSessionState(v54, v53, v55) + 20072) )
      {
        v57 = *(_QWORD *)(W32GetUserSessionState(v56, v17, v18) + 20072);
        if ( *(_QWORD *)(v57 + 464) )
        {
          v17 = *(_QWORD *)(W32GetUserSessionState(v57, v17, v18) + 20072);
          *(_BYTE *)(*(_QWORD *)(v17 + 464) + 405LL) &= ~8u;
          goto LABEL_31;
        }
      }
LABEL_32:
      UpdateKeyLights(1, v17, v18);
LABEL_33:
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v17, v18);
      }
LABEL_34:
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
      {
        v58 = W32GetUserSessionState(v22, v17, v18);
        *(_BYTE *)(v58 + 15413) &= ~4u;
        v62 = W32GetUserSessionState(v60, v59, v61);
        *(_BYTE *)(v62 + 15349) &= ~4u;
        if ( *(_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 20072) )
        {
          v67 = *(_QWORD *)(W32GetUserSessionState(v66, v17, v18) + 20072);
          if ( *(_QWORD *)(v67 + 464) )
          {
            v68 = W32GetUserSessionState(v67, v17, v18);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 20072) + 464LL) + 405LL) &= ~4u;
          }
        }
      }
      return SetGlobalKeyboardTableInfo((__int64)a2, v17, v18);
    }
    if ( a1 )
    {
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x11 )
      {
        goto LABEL_34;
      }
      if ( *(_BYTE *)(W32GetUserSessionState(v22, v17, v18) + 15340) )
      {
        goto LABEL_19;
      }
      v31 = 2;
    }
    else
    {
      v23 = (*(_BYTE *)(W32GetUserSessionState(v22, v17, v18) + 15349) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v25, v24, v26) + 15340) = v23;
      v30 = W32GetUserSessionState(v28, v27, v29);
      LOBYTE(v22) = -*(_BYTE *)(v30 + 15340);
      v31 = 2 - (*(_BYTE *)(v30 + 15340) != 0);
    }
    if ( v31 != 1 )
    {
      if ( v31 != 2 )
      {
LABEL_31:
        if ( !v31 )
        {
          goto LABEL_33;
        }
        goto LABEL_32;
      }
      goto LABEL_28;
    }
LABEL_19:
    v32 = W32GetUserSessionState(v22, v17, v18);
    *(_BYTE *)(v32 + 15349) |= 8u;
    v36 = W32GetUserSessionState(v34, v33, v35);
    *(_BYTE *)(v36 + 15413) |= 8u;
    if ( *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 20072) )
    {
      v41 = *(_QWORD *)(W32GetUserSessionState(v40, v17, v18) + 20072);
      if ( *(_QWORD *)(v41 + 464) )
      {
        v42 = W32GetUserSessionState(v41, v17, v18);
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v42 + 20072) + 464LL) + 405LL) |= 8u;
      }
    }
    goto LABEL_32;
  }
  return result;
}
