/*
 * XREFs of NtfsIsLinkDeleteable @ 0x14020B450
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401FFDA0 (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // r14d
  int v10; // r15d
  unsigned int v11; // ebx

  *a4 = *(_WORD *)(a2 + 188) == 1;
  v7 = *(_QWORD *)(a2 + 328);
  if ( v7 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 136), 1u);
  v8 = *(_QWORD *)(a2 + 328);
  v9 = 0;
  v10 = 0;
  if ( v8 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    if ( (*(_DWORD *)(v8 + 4) & 0x200000) != 0 )
      LOBYTE(v9) = *(_WORD *)(a2 + 188) != 0;
    v10 = *(_DWORD *)(v8 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v8 = *(_QWORD *)(a2 + 328);
  }
  if ( a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    v11 = *(unsigned __int16 *)(a2 + 188);
  else
    v11 = *(unsigned __int16 *)(a2 + 188) - v10 - v9;
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  if ( v11 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2, a3);
}
