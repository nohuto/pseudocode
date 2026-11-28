/*
 * XREFs of TxfGetTransFileInfo @ 0x1401AB1C4
 * Callers:
 *     NtfsQueryAttributeTagInfo @ 0x1401A96E0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsIsReparseRequired @ 0x1401A9A40 (NtfsIsReparseRequired.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // r8
  __int64 *v7; // r9
  __int64 *v8; // rax
  __int16 v9; // dx
  __int64 *v10; // rcx

  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 328);
  v7 = (__int64 *)(v6 + 88);
  v8 = *(__int64 **)(v6 + 88);
  if ( v8 == (__int64 *)(v6 + 88) )
    goto LABEL_2;
  do
  {
    v9 = *((_WORD *)v8 + 39);
    v10 = v8;
    if ( (v9 & 1) != 0 && (v9 & 8) == 0 )
      break;
    v8 = (__int64 *)*v8;
  }
  while ( v8 != v7 );
  if ( v8 == v7 )
  {
LABEL_2:
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
LABEL_3:
    *a2 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
    return;
  }
  if ( !v10 )
    goto LABEL_3;
  *a2 = *((_DWORD *)v10 + 16);
  *a3 = *((_DWORD *)v10 + 17);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL));
}
