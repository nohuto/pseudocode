/*
 * XREFs of IopCheckHandleForRevocation
 * Callers:
 *     <none>
 * Callees:
 *     ExUnlockHandleTableEntry
 *     IopCancelIrpsInFileObjectList
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     IopSetFileObjectExtensionFlag
 */

char __fastcall IopCheckHandleForRevocation(__int64 a1, volatile signed __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  struct _FILE_OBJECT *v7; // rdi

  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                                    + 0x18) ^ ((unsigned __int16)(WORD1(*a2) & 0xFFF0) >> 8))] == IoFileObjectType
    && *(_QWORD *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL) + 0x38) == *a4 )
  {
    v6 = a4[1];
    v7 = (struct _FILE_OBJECT *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL) + 48);
    IopSetFileObjectExtensionFlag(v7, 4u);
    IopCancelIrpsInFileObjectList((__int64)v7, v6, 0LL, 0LL, 0, 0);
    IopCancelIrpsInThreadListForCurrentProcess((__int64)v7, 0LL);
  }
  ExUnlockHandleTableEntry(a1, a2);
  return 0;
}
