/*
 * XREFs of SepCreateAccessStateFromSubjectContext
 * Callers:
 *     AlpcpCreateClientPort
 *     CmKeyBodyRemapToVirtualForEnum
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByName
 *     PspCombineSecurityDomains
 *     PspOneDirectionSecurityDomainCombine
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateAccessStateFromSubjectContext
 *     SeSubProcessToken
 * Callees:
 *     memset_0
 */

__int64 __fastcall SepCreateAccessStateFromSubjectContext(
        _OWORD *a1,
        struct _ACCESS_STATE *a2,
        struct _KLOCK_ENTRIES *a3,
        int a4,
        _DWORD *a5)
{
  ACCESS_MASK v5; // edi
  _QWORD *ClientToken; // rcx
  _DWORD *PrimaryToken; // rax
  int v11; // eax
  __int64 result; // rax

  v5 = a4;
  if ( (a4 & 0xF0000000) != 0 && a5 )
  {
    if ( a4 < 0 )
    {
      v5 = *a5 | a4;
    }
    if ( (v5 & 0x40000000) != 0 )
    {
      v5 |= a5[1];
    }
    if ( (v5 & 0x20000000) != 0 )
    {
      v5 |= a5[2];
    }
    if ( (v5 & 0x10000000) != 0 )
    {
      v5 |= a5[3];
    }
    v5 &= 0xFFFFFFFu;
  }
  memset_0(a2, 0, sizeof(struct _ACCESS_STATE));
  memset_0(a3, 0, 0xE0uLL);
  a2->AuxData = a3;
  *(_OWORD *)&a2->SubjectSecurityContext.ClientToken = *a1;
  *(_OWORD *)&a2->SubjectSecurityContext.PrimaryToken = a1[1];
  ClientToken = a2->SubjectSecurityContext.ClientToken;
  if ( !ClientToken )
  {
    ClientToken = a2->SubjectSecurityContext.PrimaryToken;
  }
  if ( (ClientToken[8] & ClientToken[9] & 0x800000LL) != 0 )
  {
    a2->Flags = 1;
  }
  PrimaryToken = a2->SubjectSecurityContext.ClientToken;
  if ( !PrimaryToken )
  {
    PrimaryToken = a2->SubjectSecurityContext.PrimaryToken;
  }
  v11 = PrimaryToken[50] & 0x810;
  a2->RemainingDesiredAccess = v5;
  a2->Flags |= v11;
  a2->OriginalDesiredAccess = v5;
  a3->Thread = (_KTHREAD *)&a2->Privileges;
  a2->OperationID = (LUID)_InterlockedIncrement64(&ExpLuid);
  result = 0LL;
  if ( a5 )
  {
    *(_OWORD *)&a3->AvailableEntryBitmap = *(_OWORD *)a5;
  }
  return result;
}
