/*
 * XREFs of TxfGetTransFileInfo @ 0x1C01B02A4
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C01B0210 (TxfGetFcbInfo.c)
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *FcbInfo; // rax

  FcbInfo = TxfGetFcbInfo(a1, 1, 0);
  if ( FcbInfo )
  {
    *a2 = *((_DWORD *)FcbInfo + 16);
    *a3 = *((_DWORD *)FcbInfo + 17);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 296) + 136LL));
  }
  else
  {
    *a2 = *(_DWORD *)(a1 + 160);
    *a3 = *(_DWORD *)(a1 + 164);
  }
}
