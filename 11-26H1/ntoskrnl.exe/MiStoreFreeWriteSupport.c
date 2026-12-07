/*
 * XREFs of MiStoreFreeWriteSupport
 * Callers:
 *     MiStoreWriteModifiedPagePostIssue
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall MiStoreFreeWriteSupport(PSLIST_ENTRY ListEntry, _SLIST_HEADER *a2)
{
  ULONG_PTR v2; // rdi
  volatile signed __int64 *v5; // rbx
  signed __int64 v6; // rax
  bool v7; // zf
  bool v8; // sf
  bool v9; // of
  signed __int64 BugCheckParameter4; // rax

  v2 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( v2 )
  {
    v5 = (volatile signed __int64 *)(v2 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v2 - 48, -1, 0x66506D4Du);
    }
    v6 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = __OFSUB__(v6, 1LL);
    v7 = v6 == 1;
    v8 = v6 - 1 < 0;
    BugCheckParameter4 = v6 - 1;
    if ( v8 ^ v9 | v7 )
    {
      if ( *(_QWORD *)(v2 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v2 - 24) ^ BYTE1(v5))],
          v2,
          3uLL,
          *(_QWORD *)(v2 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v2, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v2 - 48);
    }
    *((_QWORD *)&ListEntry[1].Next + 1) = 0LL;
  }
  return RtlpInterlockedPushEntrySList(a2 + 93, ListEntry);
}
