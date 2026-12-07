/*
 * XREFs of CmpPerformKeyBodyDeletionCheck
 * Callers:
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAcquireSystemDriverHiveContext
 *     CmpAssignKeySecurity
 *     CmpDoQueryKeyName
 *     CmpEnumerateLayeredKey
 *     CmpIsKeyBodyEligibleForDump
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpQueryKeySecurity
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     NtCompactKeys
 *     NtCompressKey
 *     NtFlushKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmEqualTrans
 */

__int64 __fastcall CmpPerformKeyBodyDeletionCheck(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // r8
  _QWORD **v5; // r9
  _QWORD *v6; // r10
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 48) & 9) != 0 )
  {
LABEL_15:
    result = 3221225852LL;
    if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      return 3221226533LL;
    }
  }
  else
  {
    if ( a2 )
    {
      v3 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
      if ( v3 == (_QWORD *)*v3 )
      {
        v4 = 0LL;
        v5 = (_QWORD **)v3;
      }
      else
      {
        v4 = *v3 - 32LL;
        v5 = (_QWORD **)*v3;
      }
      v6 = *v5;
      while ( v4 )
      {
        if ( *(_DWORD *)(v4 + 68) == 2 )
        {
          if ( !CmEqualTrans(*(_QWORD *)(v4 + 56), a2) )
          {
            return 0LL;
          }
          goto LABEL_15;
        }
        if ( !v6 )
        {
          v6 = (_QWORD *)*v3;
        }
        if ( v3 == v6 )
        {
          v4 = 0LL;
        }
        else
        {
          v4 = (__int64)(v6 - 4);
          v6 = (_QWORD *)*v6;
        }
      }
    }
    return 0LL;
  }
  return result;
}
