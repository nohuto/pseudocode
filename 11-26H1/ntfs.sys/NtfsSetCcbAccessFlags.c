/*
 * XREFs of NtfsSetCcbAccessFlags
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, PIRP a2, __int64 a3)
{
  __int64 v5; // rdi
  ULONG_PTR Information; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v8; // r8
  UCHAR MajorFunction; // al
  KPROCESSOR_MODE RequestorMode; // bp
  char v11; // r14
  _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  BOOLEAN v13; // bp
  __int16 v14; // cx
  _IO_STACK_LOCATION *v15; // rcx
  UCHAR v16; // al
  KPROCESSOR_MODE v17; // bp
  char v18; // r14
  _SECURITY_SUBJECT_CONTEXT *v19; // rdx
  BOOLEAN v20; // bp
  _IO_STACK_LOCATION *v21; // rcx
  UCHAR v22; // al
  KPROCESSOR_MODE v23; // dl
  __int64 v24; // rcx
  __int64 result; // rax
  ULONG Options; // edx
  unsigned __int64 v27; // rax
  ULONG v28; // edx
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  ULONG v31; // edx
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-80h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  }
  Information = a2->IoStatus.Information;
  if ( Information == 2 || !Information || Information == 3 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = 0x2040000000000001LL;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction )
  {
    if ( MajorFunction != 13 )
    {
      if ( MajorFunction == 6 )
      {
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( Options == 10 || (v27 = Options - 11, (unsigned int)v27 <= 0x3D) && _bittest64(&v8, v27) )
        {
          RequestorMode = (CurrentStackLocation->Flags & 1) == 0;
          goto LABEL_11;
        }
        if ( Options == 71 && (CurrentStackLocation->Flags & 1) != 0 )
        {
          RequestorMode = 1;
          goto LABEL_11;
        }
      }
      else if ( MajorFunction == 5 && CurrentStackLocation->Parameters.Create.Options == 71 )
      {
        RequestorMode = 1;
        if ( (CurrentStackLocation->Flags & 1) != 0 )
        {
          goto LABEL_11;
        }
      }
      goto LABEL_10;
    }
    if ( !a2->RequestorMode && CurrentStackLocation->MinorFunction == 4 )
    {
      RequestorMode = 0;
      goto LABEL_11;
    }
LABEL_42:
    RequestorMode = 1;
    goto LABEL_11;
  }
  if ( (CurrentStackLocation->Flags & 1) != 0 )
  {
    goto LABEL_42;
  }
LABEL_10:
  RequestorMode = a2->RequestorMode;
LABEL_11:
  v11 = 0;
  p_SubjectContext = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !RequestorMode )
  {
    goto LABEL_17;
  }
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v11 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v13 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, RequestorMode);
  if ( v11 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v13 )
  {
LABEL_17:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  }
  v14 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v14 & 0x400) != 0 )
  {
    goto LABEL_35;
  }
  if ( (v14 & 0x10) != 0 )
  {
LABEL_34:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
    goto LABEL_35;
  }
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  v16 = v15->MajorFunction;
  if ( v15->MajorFunction )
  {
    if ( v16 != 13 )
    {
      if ( v16 == 6 )
      {
        v28 = v15->Parameters.Create.Options;
        if ( v28 == 10
          || (v29 = v28 - 11, (unsigned int)v29 <= 0x3D) && (v30 = 0x2040000000000001LL, _bittest64(&v30, v29)) )
        {
          v17 = (v15->Flags & 1) == 0;
          goto LABEL_23;
        }
        if ( v28 == 71 && (v15->Flags & 1) != 0 )
        {
          v17 = 1;
          goto LABEL_23;
        }
      }
      else if ( v16 == 5 && v15->Parameters.Create.Options == 71 )
      {
        v17 = 1;
        if ( (v15->Flags & 1) != 0 )
        {
          goto LABEL_23;
        }
      }
      goto LABEL_22;
    }
    if ( !a2->RequestorMode && v15->MinorFunction == 4 )
    {
      v17 = 0;
      goto LABEL_23;
    }
LABEL_44:
    v17 = 1;
    goto LABEL_23;
  }
  if ( (v15->Flags & 1) != 0 )
  {
    goto LABEL_44;
  }
LABEL_22:
  v17 = a2->RequestorMode;
LABEL_23:
  v18 = 0;
  v19 = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v17 )
  {
    goto LABEL_34;
  }
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v19 = &SubjectContext;
    v18 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)35LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v20 = SePrivilegeCheck(&RequiredPrivileges, v19, v17);
  if ( v18 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v20 )
  {
    goto LABEL_34;
  }
  if ( (dword_1400998B8 & 0x20000000) == 0 )
  {
    goto LABEL_35;
  }
  v21 = a2->Tail.Overlay.CurrentStackLocation;
  v22 = v21->MajorFunction;
  if ( !v21->MajorFunction )
  {
    if ( (v21->Flags & 1) == 0 )
    {
LABEL_32:
      v23 = a2->RequestorMode;
      goto LABEL_33;
    }
    goto LABEL_48;
  }
  switch ( v22 )
  {
    case 0xDu:
      if ( a2->RequestorMode || v21->MinorFunction != 4 )
      {
LABEL_48:
        v23 = 1;
        break;
      }
      v23 = 0;
      break;
    case 6u:
      v31 = v21->Parameters.Create.Options;
      if ( v31 == 10
        || (v32 = v31 - 11, (unsigned int)v32 <= 0x3D) && (v33 = 0x2040000000000001LL, _bittest64(&v33, v32)) )
      {
        v23 = (v21->Flags & 1) == 0;
      }
      else
      {
        if ( v31 != 71 || (v21->Flags & 1) == 0 )
        {
          goto LABEL_32;
        }
        v23 = 1;
      }
      break;
    case 5u:
      if ( v21->Parameters.Create.Options != 71 )
      {
        goto LABEL_32;
      }
      v23 = 1;
      if ( (v21->Flags & 1) == 0 )
      {
        goto LABEL_32;
      }
      break;
    default:
      goto LABEL_32;
  }
LABEL_33:
  if ( !RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)(v5 + 32), v23) )
  {
    goto LABEL_34;
  }
LABEL_35:
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
  {
    v24 = *(_QWORD *)(a3 + 112);
    if ( (*(_DWORD *)(v24 + 8) & 0x40) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v24 + 8), 0x40u);
    }
  }
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  }
  return result;
}
