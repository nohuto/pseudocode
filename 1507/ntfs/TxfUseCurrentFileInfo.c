/*
 * XREFs of TxfUseCurrentFileInfo @ 0x1C009964C
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001C288 (NtfsFillNetworkOpenInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfUseCurrentFileInfo(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)(a2 + 296);
  v9 = 1;
  v10 = 0;
  if ( v5 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
      v10 = 1;
    }
    v12 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v12 + 24);
      if ( v13 )
      {
        if ( a3 )
        {
          if ( a4 != *(_QWORD *)(v13 + 232) )
            v9 = 0;
        }
        else if ( *(_QWORD *)(a1 + 360) != v13 )
        {
          v9 = 0;
        }
      }
    }
    if ( v10 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
  }
  return v9;
}
