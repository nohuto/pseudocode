/*
 * XREFs of SepAdtAuditObjectAccessWithContext
 * Callers:
 *     NtOpenObjectAuditAlarm
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAuditFailed
 *     SepAuditingEnabledForSubcategory
 *     SepIsRemovableStorageDevice
 *     SeReleaseSubjectContext
 */

char __fastcall SepAdtAuditObjectAccessWithContext(
        __int64 a1,
        unsigned __int16 *a2,
        char a3,
        char a4,
        struct _SECURITY_SUBJECT_CONTEXT *a5,
        char a6,
        PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  unsigned __int16 *v10; // r12
  int v12; // ebx
  int v13; // ebp
  int v14; // esi
  POBJECT_TYPE *v16; // rcx
  unsigned int v17; // r10d
  __int16 v18; // ax
  char v19; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v20; // rcx
  _BYTE *ClientToken; // rax
  _BYTE *v22; // r10
  __int16 v23; // r9
  __int16 v24; // r8
  unsigned int i; // edx
  int v26; // r10d
  unsigned __int16 *v27; // rbp
  unsigned __int64 v28; // rbx
  __int64 v29; // r8
  unsigned __int64 v30; // rsi
  SIZE_T v31; // r8
  SIZE_T v32; // rax
  int v33; // ebx
  unsigned __int16 *v34; // rsi
  unsigned __int64 v35; // rbx
  __int64 v36; // r8
  unsigned __int64 v37; // r12
  SIZE_T v38; // r8
  SIZE_T v39; // rax
  int v40; // ebx
  _BYTE *v41; // [rsp+20h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT v42; // [rsp+28h] [rbp-70h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContexta; // [rsp+D0h] [rbp+38h]

  v10 = a2;
  v12 = a3 != 0 ? 3 : 0;
  LOWORD(SubjectContext->ClientToken) = 119;
  if ( a4 )
  {
    v12 = 51;
    v13 = 32;
    if ( !a3 )
    {
      v12 = 48;
    }
    v14 = 16;
  }
  else
  {
    v13 = 0;
    v14 = 0;
  }
  memset(&v42, 0, sizeof(v42));
  if ( !dword_140F09728 )
  {
    return 0;
  }
  if ( (dword_140F09728 & v12) != 0 )
  {
    goto LABEL_10;
  }
  if ( !dword_140F09768 )
  {
    return 0;
  }
  v19 = 0;
  if ( a5 )
  {
    v20 = a5;
    SubjectContexta = a5;
  }
  else
  {
    SubjectContexta = &v42;
    SeCaptureSubjectContext(&v42);
    v20 = &v42;
  }
  ClientToken = v20->ClientToken;
  if ( !v20->ClientToken )
  {
    ClientToken = v20->PrimaryToken;
    if ( !ClientToken )
    {
      SepAuditFailed(-1073741700);
LABEL_33:
      v20 = SubjectContexta;
      goto LABEL_34;
    }
  }
  v22 = ClientToken;
  v41 = ClientToken;
  if ( ClientToken[119] == 2 )
  {
    v23 = 0;
    v24 = 0;
    _mm_lfence();
    for ( i = 17; i < 0x1F; ++i )
    {
      v26 = (unsigned __int8)v22[((unsigned __int64)i >> 1) + 88] >> (4 * (i & 1));
      if ( (v26 & 1) != 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          goto LABEL_48;
        }
        ++v23;
      }
      if ( (v26 & 4) != 0 )
      {
        if ( v13 )
        {
          goto LABEL_48;
        }
        ++v24;
      }
      v22 = ClientToken;
    }
    if ( (v12 & 1) != 0 && v23 == 14 || v14 && v24 == 14 )
    {
LABEL_48:
      v19 = 1;
      goto LABEL_33;
    }
    goto LABEL_33;
  }
LABEL_34:
  if ( !a5 )
  {
    SeReleaseSubjectContext(v20);
  }
  if ( !v19 )
  {
    return 0;
  }
  v10 = a2;
LABEL_10:
  if ( !a1 )
  {
    if ( !a6 )
    {
      if ( !v10 || (PsGetCurrentServerSiloGlobals(), *v10 < 8u) || *(_QWORD *)L"SAM_" != **((_QWORD **)v10 + 1) )
      {
        v17 = 121;
        v18 = 121;
        goto LABEL_14;
      }
      v17 = 120;
      goto LABEL_13;
    }
    if ( v10 )
    {
      v27 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      v28 = (unsigned __int64)*v10 >> 1;
      PsGetCurrentServerSiloGlobals();
      if ( v28 > 4 )
      {
        v30 = 4LL;
        v31 = 8LL;
      }
      else
      {
        v30 = v28;
        v31 = v29 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v32 = RtlCompareMemory(v27, L"File", v31) >> 1;
      if ( v32 >= v30 )
      {
        v33 = v28 - 4;
      }
      else
      {
        v33 = v27[v32] - aFile_1[v32];
      }
      if ( !v33 )
      {
        goto LABEL_19;
      }
      v34 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      v35 = (unsigned __int64)*v10 >> 1;
      PsGetCurrentServerSiloGlobals();
      if ( v35 > 3 )
      {
        v37 = 3LL;
        v38 = 6LL;
      }
      else
      {
        v37 = v35;
        v38 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      v39 = RtlCompareMemory(v34, L"Key", v38) >> 1;
      if ( v39 >= v37 )
      {
        v40 = v35 - 3;
      }
      else
      {
        v40 = v34[v39] - aKey_0[v39];
      }
      if ( !v40 )
      {
        v17 = 118;
        v18 = 118;
        goto LABEL_14;
      }
    }
LABEL_17:
    v17 = 119;
    goto LABEL_13;
  }
  v16 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
  if ( v16 != CmKeyObjectType )
  {
    if ( v16 != IoFileObjectType )
    {
      if ( v16 == (POBJECT_TYPE *)IoDeviceObjectType
        && SepAuditingEnabledForSubcategory(129, a3, a4)
        && SepIsRemovableStorageDevice(a1) )
      {
        goto LABEL_13;
      }
      goto LABEL_17;
    }
    if ( SepAuditingEnabledForSubcategory(129, a3, a4) && SepIsRemovableStorageDevice(*(_QWORD *)(a1 + 8)) )
    {
      goto LABEL_13;
    }
LABEL_19:
    v17 = 117;
    goto LABEL_13;
  }
  v17 = 118;
LABEL_13:
  v18 = v17;
LABEL_14:
  LOWORD(SubjectContext->ClientToken) = v18;
  return SepAdtAuditThisEventWithContext(
           v17,
           a3,
           a4,
           a5,
           v41,
           v42.ClientToken,
           *(_QWORD *)&v42.ImpersonationLevel,
           v42.PrimaryToken,
           v42.ProcessAuditId);
}
