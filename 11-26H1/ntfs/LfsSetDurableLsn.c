/*
 * XREFs of LfsSetDurableLsn @ 0x140224DDC
 * Callers:
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x14000B120 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 */

void __fastcall LfsSetDurableLsn(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *i; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 && (*(_DWORD *)(v4 + 428) & 0x400) == 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( *(_QWORD *)(v4 + 296) < a2 )
    {
      *(_QWORD *)(v4 + 296) = a2;
      v5 = (_QWORD *)(v4 + 328);
      for ( i = *(_QWORD **)(v4 + 328); i != v5 && *(_QWORD *)(v4 + 296) >= i[5]; i = (_QWORD *)*v5 )
      {
        v7 = *i;
        v8 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
          __fastfail(3u);
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
    }
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
