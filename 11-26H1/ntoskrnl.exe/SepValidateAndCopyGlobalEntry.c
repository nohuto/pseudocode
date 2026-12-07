/*
 * XREFs of SepValidateAndCopyGlobalEntry
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     AuthzBasepDuplicateSecurityAttributes
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockShared
 *     SepGetProcUniqueLuidAndIndexFromAttributeInfo
 *     SepGetSingletonEntryFromIndexNumber
 */

__int64 __fastcall SepValidateAndCopyGlobalEntry(__int64 a1, _QWORD *a2)
{
  int ProcUniqueLuidAndIndexFromAttributeInfo; // edi
  _DWORD *Pool2; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // ecx
  _QWORD *v7; // rax
  __int64 SingletonEntryFromIndexNumber; // rsi
  KIRQL v9; // al
  KIRQL v10; // bp
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v14 = 0;
  v15 = 0LL;
  ProcUniqueLuidAndIndexFromAttributeInfo = SepGetProcUniqueLuidAndIndexFromAttributeInfo(a1, &v14, &v15);
  if ( ProcUniqueLuidAndIndexFromAttributeInfo >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'tAeS');
    v5 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v6 = v14;
    *Pool2 = 0;
    Pool2[6] = 0;
    v7 = Pool2 + 2;
    v5[2] = v7;
    *v7 = v7;
    v5[5] = v5 + 4;
    v5[4] = v5 + 4;
    SingletonEntryFromIndexNumber = SepGetSingletonEntryFromIndexNumber(v6);
    v9 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)SingletonEntryFromIndexNumber);
    v10 = v9;
    if ( *(_QWORD *)(SingletonEntryFromIndexNumber + 8) != v15 )
    {
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)SingletonEntryFromIndexNumber, v9);
      ProcUniqueLuidAndIndexFromAttributeInfo = -1073741275;
LABEL_9:
      ExFreePoolWithTag(v5, 'tAeS');
      return (unsigned int)ProcUniqueLuidAndIndexFromAttributeInfo;
    }
    v11 = *(_QWORD *)(SingletonEntryFromIndexNumber + 16);
    if ( v11 )
    {
      v12 = AuthzBasepDuplicateSecurityAttributes(v11, (__int64)v5, 0);
      *a2 = v5;
      ProcUniqueLuidAndIndexFromAttributeInfo = v12;
      v5 = 0LL;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)SingletonEntryFromIndexNumber, v10);
    if ( v5 )
    {
      goto LABEL_9;
    }
  }
  return (unsigned int)ProcUniqueLuidAndIndexFromAttributeInfo;
}
