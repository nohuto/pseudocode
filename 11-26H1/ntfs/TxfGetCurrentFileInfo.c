/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1401F9030
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStatBasicInfo @ 0x1401F8A04 (NtfsQueryStatBasicInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsIsPosixRenameAllowed @ 0x140292A40 (NtfsIsPosixRenameAllowed.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v7; // rcx
  unsigned int v10; // edi
  unsigned int v11; // ebx
  BOOL v13; // r14d
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 *v18; // rcx
  __int16 v19; // dx
  __int64 v20; // rax

  v7 = *(_QWORD *)(a2 + 328);
  if ( !v7 )
    goto LABEL_2;
  v13 = 1;
  v14 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v7 + 136)) )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v14 = 1;
  }
  v15 = *(_QWORD *)(a2 + 328);
  if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
  {
    v20 = *(_QWORD *)(v15 + 24);
    if ( v20 )
    {
      if ( a4 )
      {
        v13 = a5 == *(_QWORD *)(v20 + 232);
      }
      else if ( *(_QWORD *)(a1 + 400) != v20 )
      {
        v13 = 0;
      }
    }
  }
  if ( v14 == 1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  if ( v13 )
    goto LABEL_2;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  v16 = *(_QWORD *)(a2 + 328);
  v17 = *(__int64 **)(v16 + 88);
  v18 = (__int64 *)(v16 + 88);
  if ( v17 == (__int64 *)(v16 + 88) )
    goto LABEL_18;
  while ( 1 )
  {
    v19 = *((_WORD *)v17 + 39);
    if ( (v19 & 1) != 0 && (v19 & 8) == 0 )
      break;
    v17 = (__int64 *)*v17;
    if ( v17 == v18 )
      goto LABEL_18;
  }
  if ( v17 == v18 )
  {
LABEL_18:
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
LABEL_2:
    v10 = *(_DWORD *)(a2 + 176);
    v11 = *(_DWORD *)(a2 + 180);
    goto LABEL_3;
  }
  v10 = *((_DWORD *)v17 + 16);
  v11 = *((_DWORD *)v17 + 17);
  ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
LABEL_3:
  if ( a3 )
    return v10;
  return v11;
}
