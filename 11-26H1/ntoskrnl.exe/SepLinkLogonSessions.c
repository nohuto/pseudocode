/*
 * XREFs of SepLinkLogonSessions
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     SepDeReferenceLogonSessionDirect
 *     SepDuplicateToken
 *     SepReferenceLogonSession
 *     SepRemoveTokenLogonSession
 *     SepStopReferencingLogonSession
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall SepLinkLogonSessions(__int64 a1, void *a2, KPROCESSOR_MODE a3)
{
  PVOID v6; // rdi
  _QWORD *v7; // rsi
  NTSTATUS v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  PVOID v13; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-11h] BYREF
  PVOID Object; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v16[48]; // [rsp+58h] [rbp-1h] BYREF
  PVOID v17; // [rsp+D8h] [rbp+7Fh] BYREF

  v13 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(v16, 0, 44);
  if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, a3) )
  {
    v9 = -1073741727;
    goto LABEL_9;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 216) + 56LL) )
  {
    goto LABEL_23;
  }
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(a2, 0x88u, (POBJECT_TYPE)SeTokenObjectType, a3, &Object, 0LL);
  v6 = Object;
  v9 = v8;
  if ( v8 < 0 )
  {
LABEL_9:
    if ( v13 )
    {
      ObfDereferenceObjectWithTag(v13, 'tlfD');
    }
    if ( v17 )
    {
      ObfDereferenceObjectWithTag(v17, 'tlfD');
    }
    if ( v7 )
    {
      SepDeReferenceLogonSessionDirect(v7);
    }
    goto LABEL_12;
  }
  v10 = *((_QWORD *)Object + 27);
  if ( *(_QWORD *)(v10 + 56) )
  {
    goto LABEL_23;
  }
  v11 = *(_QWORD *)(a1 + 216);
  if ( v11 == v10 )
  {
    *(_DWORD *)(v11 + 40) |= 4u;
    v9 = 0;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 192) != 1 || *((_DWORD *)Object + 48) != 1 )
  {
LABEL_23:
    v9 = -1073741811;
    goto LABEL_9;
  }
  *(_DWORD *)v16 = 48;
  memset(&v16[8], 0, 20);
  *(_OWORD *)&v16[32] = 0LL;
  v9 = SepDuplicateToken(a1, v16, 0, 1, 0, 0, 0, (char **)&v17);
  if ( v9 < 0 )
  {
    goto LABEL_9;
  }
  v9 = SepDuplicateToken((__int64)v6, v16, 0, 1, 0, 0, 0, (char **)&v13);
  if ( v9 < 0 )
  {
    goto LABEL_9;
  }
  v9 = SepReferenceLogonSession((_DWORD *)v17 + 6, (__int64 *)&v14);
  if ( v9 < 0 )
  {
    goto LABEL_17;
  }
  *(_QWORD *)(*((_QWORD *)v17 + 27) + 56LL) = v17;
  *(_QWORD *)(*((_QWORD *)v17 + 27) + 16LL) = *(_QWORD *)(*((_QWORD *)v13 + 27) + 8LL);
  *(_DWORD *)(*((_QWORD *)v17 + 27) + 40LL) |= 2u;
  *(_QWORD *)(*((_QWORD *)v13 + 27) + 56LL) = v13;
  *(_QWORD *)(*((_QWORD *)v13 + 27) + 16LL) = *(_QWORD *)(*((_QWORD *)v17 + 27) + 8LL);
  *(_DWORD *)(*((_QWORD *)v13 + 27) + 40LL) |= 4u;
  if ( SeTokenLeakTracking )
  {
    SepRemoveTokenLogonSession((__int64)v13);
    SepRemoveTokenLogonSession((__int64)v17);
  }
  v9 = SepStopReferencingLogonSession((__int64)v13);
  if ( v9 < 0 || (v9 = SepStopReferencingLogonSession((__int64)v17), v9 < 0) )
  {
LABEL_17:
    v7 = v14;
    goto LABEL_9;
  }
LABEL_12:
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  return (unsigned int)v9;
}
