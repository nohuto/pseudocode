/*
 * XREFs of SePrivilegePolicyCheck
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     SepSinglePrivilegeCheck
 */

__int64 __fastcall SePrivilegePolicyCheck(
        _DWORD *a1,
        _DWORD *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 ClientToken,
        __int64 a5,
        char a6)
{
  char v8; // r15
  int v9; // ebp
  unsigned int v10; // ebx
  int v11; // edi
  char v12; // r12
  char v13; // r13
  ULONG LowPart; // r8d
  __int64 v16; // rdx
  _DWORD *v17; // r10
  __int64 v18; // r11
  _DWORD *v19; // r10
  _DWORD *Pool2; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  signed __int32 v24[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h] BYREF

  if ( a3 )
  {
    ClientToken = (__int64)a3->ClientToken;
    if ( !a3->ClientToken )
    {
      ClientToken = (__int64)a3->PrimaryToken;
    }
  }
  if ( (*a1 & 0x1000000) != 0 )
  {
    v10 = 0;
    v26 = 0LL;
    v25 = 0LL;
    if ( a6 )
    {
      LowPart = SeSecurityPrivilege.LowPart;
      _InterlockedExchange64(&v26, *(_QWORD *)(ClientToken + 72));
      _InterlockedExchange64(&v25, *(_QWORD *)(ClientToken + 64));
      v16 = v26 & v25;
      _InterlockedOr(v24, 0);
      if ( !_bittest64(&v16, LowPart) )
      {
        return 3221225569LL;
      }
    }
    *a1 &= ~0x1000000u;
    v11 = 1;
    *a2 |= 0x1000000u;
    v8 = 1;
    v9 = 2;
  }
  else
  {
    v8 = 0;
    v9 = 1;
    v10 = 0;
    v11 = 0;
  }
  v12 = 0;
  v13 = 0;
  if ( (*a1 & 0x80000) != 0 )
  {
    if ( SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, ClientToken, a6) )
    {
      *v17 &= ~0x80000u;
      v13 = 1;
      *a2 |= 0x80000u;
      v11 = v9;
    }
    else if ( SepSinglePrivilegeCheck(SeRelabelPrivilege, v18, a6) )
    {
      *v19 &= ~0x80000u;
      v12 = 1;
      *a2 |= 0x80000u;
      v11 = v9;
    }
  }
  if ( !v11 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(12 * (v11 - 1) + 20), 'rPeS');
  *(_QWORD *)a5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v11;
    *(_DWORD *)(*(_QWORD *)a5 + 4LL) = 0;
    if ( v13 )
    {
      v10 = 1;
      *(_QWORD *)(*(_QWORD *)a5 + 8LL) = SeTakeOwnershipPrivilege;
      *(_DWORD *)(*(_QWORD *)a5 + 16LL) = 0x80000000;
    }
    if ( v8 )
    {
      v21 = v10++;
      v22 = 3 * v21;
      *(LUID *)(*(_QWORD *)a5 + 4 * v22 + 8) = SeSecurityPrivilege;
      *(_DWORD *)(*(_QWORD *)a5 + 4 * v22 + 16) = 0x80000000;
    }
    if ( v12 )
    {
      v23 = 3LL * v10;
      *(_QWORD *)(*(_QWORD *)a5 + 4 * v23 + 8) = SeRelabelPrivilege;
      *(_DWORD *)(*(_QWORD *)a5 + 4 * v23 + 16) = 0x80000000;
    }
    return 0LL;
  }
  return 3221225626LL;
}
