/*
 * XREFs of PiDmAddCacheReferenceForObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGatherInstallerClassChangeInfo
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PiDmGetObjectManagerForObjectType
 *     PiDmInitializeComparisonObject
 *     PiDmObjectCreate
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     RtlInsertElementGenericTableFullAvl
 *     RtlLookupElementGenericTableFullAvl
 */

__int64 __fastcall PiDmAddCacheReferenceForObject(int a1, unsigned __int16 *a2, _QWORD *a3)
{
  PVOID v6; // rbx
  _ERESOURCE *ObjectManagerForObjectType; // r15
  int v8; // edi
  PVOID *v9; // rax
  PVOID P; // [rsp+30h] [rbp-79h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+38h] [rbp-71h] BYREF
  PVOID NodeOrParent; // [rsp+40h] [rbp-69h] BYREF
  _BYTE *Buffer; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v15[112]; // [rsp+50h] [rbp-59h] BYREF

  memset_0(v15, 0, sizeof(v15));
  NodeOrParent = 0LL;
  v6 = 0LL;
  Buffer = v15;
  SearchResult = TableEmptyTree;
  P = 0LL;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  PiDmObjectManagerAcquireExclusiveLock(ObjectManagerForObjectType);
  v8 = PiDmInitializeComparisonObject(a2, a1, (__int64)v15);
  if ( v8 >= 0 )
  {
    v9 = (PVOID *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
                    &Buffer,
                    &NodeOrParent,
                    &SearchResult);
    if ( v9 && (v6 = *v9, (P = v6) != 0LL) )
    {
      ++*((_DWORD *)v6 + 3);
    }
    else
    {
      v8 = PiDmObjectCreate(a1, a2, (const WCHAR ***)&P);
      if ( v8 >= 0 )
      {
        if ( RtlInsertElementGenericTableFullAvl(
               (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
               &P,
               8u,
               0LL,
               NodeOrParent,
               SearchResult) )
        {
          v6 = P;
          *((_DWORD *)P + 3) = 1;
        }
        else
        {
          PiDmObjectRelease(P);
          v6 = 0LL;
          v8 = -1073741670;
        }
      }
      else
      {
        v6 = P;
      }
    }
  }
  if ( a3 )
  {
    *a3 = v6;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    }
  }
  PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
  return (unsigned int)v8;
}
