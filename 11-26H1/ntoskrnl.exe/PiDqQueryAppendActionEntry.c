/*
 * XREFs of PiDqQueryAppendActionEntry
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     PiDmGetObjectManagerForObjectType
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDqGetPnpObjectType
 *     PiDqQueryFreeActiveData
 *     RtlNumberGenericTableElementsAvl
 */

void __fastcall PiDqQueryAppendActionEntry(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 **v4; // rax
  int PnpObjectType; // eax
  _ERESOURCE *ObjectManagerForObjectType; // rdi
  ULONG v7; // ebx

  v3 = a1 + 192;
  v4 = *(__int64 ***)(a1 + 200);
  if ( *v4 != (__int64 *)v3 )
  {
    __fastfail(3u);
  }
  *a2 = v3;
  a2[1] = (__int64)v4;
  *v4 = a2;
  *(_QWORD *)(a1 + 200) = a2;
  if ( ++*(_DWORD *)(a1 + 208) > 0x3E8u )
  {
    PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
    ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(PnpObjectType);
    PiDmObjectManagerAcquireSharedLock(ObjectManagerForObjectType);
    v7 = RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)&ObjectManagerForObjectType[1]);
    PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
    if ( *(_DWORD *)(a1 + 208) > 2 * v7 )
    {
      *(_DWORD *)(a1 + 216) |= 1u;
      PiDqQueryFreeActiveData(a1);
    }
  }
}
