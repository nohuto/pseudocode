/*
 * XREFs of CmpIsKeyDeletedForKeyBody
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyNeedsVirtualImage
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpIsHiveAlreadyLoaded
 *     CmpLoadKeyCommon
 *     CmpNotifyChangeKey
 *     CmpResolveHiveLoadConflict
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSaveMergedKeys
 *     CmSetValueKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmEqualTrans
 */

bool __fastcall CmpIsKeyDeletedForKeyBody(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  _QWORD **v4; // r9
  _QWORD *v5; // r10

  if ( (*(_BYTE *)(a1 + 48) & 9) != 0 )
  {
    return 1;
  }
  if ( a2 )
  {
    v2 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
    if ( v2 == (_QWORD *)*v2 )
    {
      v3 = 0LL;
      v4 = (_QWORD **)v2;
    }
    else
    {
      v3 = *v2 - 32LL;
      v4 = (_QWORD **)*v2;
    }
    v5 = *v4;
    while ( v3 )
    {
      if ( *(_DWORD *)(v3 + 68) == 2 )
      {
        return CmEqualTrans(*(_QWORD *)(v3 + 56), a2) != 0;
      }
      if ( !v5 )
      {
        v5 = (_QWORD *)*v2;
      }
      if ( v2 == v5 )
      {
        v3 = 0LL;
      }
      else
      {
        v3 = (__int64)(v5 - 4);
        v5 = (_QWORD *)*v5;
      }
    }
  }
  return 0;
}
