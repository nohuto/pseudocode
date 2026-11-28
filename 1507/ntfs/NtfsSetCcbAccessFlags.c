/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C000D870
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  char v7; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v8; // rsi
  KPROCESSOR_MODE v9; // bp
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  BOOLEAN v11; // bp
  char v12; // bp
  KPROCESSOR_MODE v13; // di
  BOOLEAN v14; // di
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-80h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 8u;
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x10u;
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x400u;
  }
  v6 = *(_QWORD *)(a2 + 56);
  if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v6 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x800u;
  v7 = 0;
  v8 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v9 = NtfsEffectiveMode(a2, 423LL);
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  if ( !v9 )
    goto LABEL_24;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v7 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v11 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v9);
  if ( v7 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v11 )
LABEL_24:
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x200u;
  v12 = 0;
  v13 = NtfsEffectiveMode(a2, p_SubjectContext);
  if ( !v13 )
    goto LABEL_23;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v8 = &SubjectContext;
    v12 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)35LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v14 = SePrivilegeCheck(&RequiredPrivileges, v8, v13);
  if ( v12 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v14 )
LABEL_23:
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x400u;
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
    *(_DWORD *)(*(_QWORD *)(a3 + 128) + 8LL) |= 0x40u;
  result = *(_QWORD *)(a3 + 128);
  *(_DWORD *)(result + 8) |= 0x800u;
  return result;
}
