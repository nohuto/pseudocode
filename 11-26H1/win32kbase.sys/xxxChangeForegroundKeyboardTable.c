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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int16 v34; // ax
  bool v35; // bl
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 UserSessionState; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  _QWORD v55[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( a2 == *(struct tagKL **)(result + 15240) )
  {
    return result;
  }
  v55[1] = a2;
  v55[0] = W32GetUserSessionState(v7, v6) + 15248;
  HMAssignmentLock((__int64)v55, 0LL, v8);
  InputTraceLogging::Keyboard::ActivateKeyboardLayout((__int64)a1, (__int64)a2);
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2);
  if ( !*(_QWORD *)(W32GetUserSessionState(v10, v9) + 15240) )
  {
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 15240) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2, v13, v14);
  }
  *(_QWORD *)(W32GetUserSessionState(v12, v11) + 15240) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = W32GetUserSessionState(v16, v15), !*(_QWORD *)(result + 15232)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v17 = 1023LL;
    LOWORD(v17) = *((_WORD *)a2 + 20) & 0x3FF;
    if ( (_WORD)v17 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v13, v14);
      }
      v34 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v34 == 17 )
      {
        v35 = (*(_BYTE *)(W32GetUserSessionState(v17, v13) + 15349) & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v37, v36) + 15340) = v35;
      }
      else if ( v34 != 18 || (_WORD)v17 == 18 )
      {
        goto LABEL_34;
      }
      v24 = 2;
LABEL_28:
      UserSessionState = W32GetUserSessionState(v17, v13);
      *(_BYTE *)(UserSessionState + 15349) &= ~8u;
      v41 = W32GetUserSessionState(v40, v39);
      *(_BYTE *)(v41 + 15413) &= ~8u;
      if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 20072) )
      {
        v45 = *(_QWORD *)(W32GetUserSessionState(v44, v13) + 20072);
        if ( *(_QWORD *)(v45 + 464) )
        {
          v13 = *(_QWORD *)(W32GetUserSessionState(v45, v13) + 20072);
          *(_BYTE *)(*(_QWORD *)(v13 + 464) + 405LL) &= ~8u;
          goto LABEL_31;
        }
      }
LABEL_32:
      UpdateKeyLights(1, v13, v14);
LABEL_33:
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2, v13, v14);
      }
LABEL_34:
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
      {
        v46 = W32GetUserSessionState(v17, v13);
        *(_BYTE *)(v46 + 15413) &= ~4u;
        v49 = W32GetUserSessionState(v48, v47);
        *(_BYTE *)(v49 + 15349) &= ~4u;
        if ( *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20072) )
        {
          v53 = *(_QWORD *)(W32GetUserSessionState(v52, v13) + 20072);
          if ( *(_QWORD *)(v53 + 464) )
          {
            v54 = W32GetUserSessionState(v53, v13);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v54 + 20072) + 464LL) + 405LL) &= ~4u;
          }
        }
      }
      return SetGlobalKeyboardTableInfo((__int64)a2, v13, v14);
    }
    if ( a1 )
    {
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x11 )
      {
        goto LABEL_34;
      }
      if ( *(_BYTE *)(W32GetUserSessionState(v17, v13) + 15340) )
      {
        goto LABEL_19;
      }
      v24 = 2;
    }
    else
    {
      v18 = (*(_BYTE *)(W32GetUserSessionState(v17, v13) + 15349) & 8) != 0;
      *(_BYTE *)(W32GetUserSessionState(v20, v19) + 15340) = v18;
      v23 = W32GetUserSessionState(v22, v21);
      LOBYTE(v17) = -*(_BYTE *)(v23 + 15340);
      v24 = 2 - (*(_BYTE *)(v23 + 15340) != 0);
    }
    if ( v24 != 1 )
    {
      if ( v24 != 2 )
      {
LABEL_31:
        if ( !v24 )
        {
          goto LABEL_33;
        }
        goto LABEL_32;
      }
      goto LABEL_28;
    }
LABEL_19:
    v25 = W32GetUserSessionState(v17, v13);
    *(_BYTE *)(v25 + 15349) |= 8u;
    v28 = W32GetUserSessionState(v27, v26);
    *(_BYTE *)(v28 + 15413) |= 8u;
    if ( *(_QWORD *)(W32GetUserSessionState(v30, v29) + 20072) )
    {
      v32 = *(_QWORD *)(W32GetUserSessionState(v31, v13) + 20072);
      if ( *(_QWORD *)(v32 + 464) )
      {
        v33 = W32GetUserSessionState(v32, v13);
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v33 + 20072) + 464LL) + 405LL) |= 8u;
      }
    }
    goto LABEL_32;
  }
  return result;
}
