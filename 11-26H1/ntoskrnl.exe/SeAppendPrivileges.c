/*
 * XREFs of SeAppendPrivileges
 * Callers:
 *     CMFCheckAccess
 *     IopCreateSecurityCheck
 *     IopParseDevice
 *     ObCheckCreateObjectAccess
 *     ObpAdjustCreatorAccessState
 *     ObpCheckTraverseAccess
 *     ObpGrantAccess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SepConcatenatePrivileges
 */

NTSTATUS __stdcall SeAppendPrivileges(PACCESS_STATE AccessState, PPRIVILEGE_SET Privileges)
{
  ULONG PrivilegeCount; // r8d
  PVOID *AuxData; // rsi
  _DWORD *v6; // rbx
  int v7; // edx
  unsigned int v8; // r14d
  NTSTATUS result; // eax
  int v10; // ecx
  unsigned int v11; // r14d
  int v12; // eax
  _DWORD *Pool2; // rbx
  _DWORD *v14; // rdx
  __int64 v15; // rdx

  PrivilegeCount = Privileges->PrivilegeCount;
  AuxData = (PVOID *)AccessState->AuxData;
  v6 = *AuxData;
  v7 = *(_DWORD *)*AuxData;
  if ( v7 + PrivilegeCount > 3 )
  {
    if ( PrivilegeCount )
    {
      v10 = 12 * PrivilegeCount + 8;
    }
    else
    {
      v10 = 8;
    }
    v11 = 0;
    if ( v6 )
    {
      if ( v7 )
      {
        v12 = 12 * v7 + 8;
      }
      else
      {
        v12 = 8;
      }
    }
    else
    {
      v12 = 0;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v10 + v12), 'rPeS');
    if ( Pool2 )
    {
      v14 = *AuxData;
      if ( *AuxData )
      {
        if ( *v14 )
        {
          v11 = 12 * *v14 + 8;
        }
        else
        {
          v11 = 8;
        }
      }
      memmove(Pool2, v14, v11);
      SepConcatenatePrivileges(Pool2, v15, &Privileges->PrivilegeCount);
      if ( AccessState->PrivilegesAllocated )
      {
        ExFreePoolWithTag(*AuxData, 0);
      }
      *AuxData = Pool2;
      result = 0;
      AccessState->PrivilegesAllocated = 1;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    if ( v6 )
    {
      if ( v7 )
      {
        v8 = 12 * v7 + 8;
      }
      else
      {
        v8 = 8;
      }
    }
    else
    {
      v8 = 0;
    }
    memmove((char *)v6 + v8, Privileges->Privilege, 12 * PrivilegeCount);
    *v6 += Privileges->PrivilegeCount;
    return 0;
  }
  return result;
}
