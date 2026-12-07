/*
 * XREFs of BiResolveLocateFileCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     BiEnumerateDiskPartitions
 *     BiGetPartitionVhdFilePath
 *     BiLogMessage
 *     ExFreePoolWithTag
 *     wcschr
 */

char __fastcall BiResolveLocateFileCallback(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned int v5; // r14d
  wchar_t *v6; // rdi
  ULONG *v7; // rax
  ULONG *v8; // rbx
  ULONG *v9; // r9
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  ULONG *PartitionVhdFilePath; // rax

  v4 = *(_QWORD *)(a3 + 128);
  v5 = a2;
  v6 = (wchar_t *)a1;
  if ( !*(_BYTE *)(a3 + 144) )
  {
    v8 = 0LL;
    if ( !v4 )
    {
      PartitionVhdFilePath = BiGetPartitionVhdFilePath(a1);
      v8 = PartitionVhdFilePath;
      if ( PartitionVhdFilePath )
      {
        v9 = PartitionVhdFilePath;
        v11 = L"BiResolveLocateFileCallback: Skipping '%ws' VHD '%ws'";
        v10 = 1LL;
        goto LABEL_6;
      }
    }
LABEL_10:
    BiEnumerateDiskPartitions(v5, a2, a3);
    if ( !v8 )
    {
      return *(_BYTE *)(a3 + 145);
    }
LABEL_11:
    ExFreePoolWithTag(v8, 'KDCB');
    return *(_BYTE *)(a3 + 145);
  }
  v7 = BiGetPartitionVhdFilePath(a1);
  v8 = v7;
  if ( v7 )
  {
    v6 = wcschr((const wchar_t *)v7 + 22, 0x5Cu);
    if ( wcsicmp(v6, (const wchar_t *)(v4 + 24)) )
    {
      v9 = (ULONG *)(v4 + 24);
      v10 = 2LL;
      v11 = L"BiResolveLocateFileCallback: VHD mismatch '%ws' '%ws'";
LABEL_6:
      BiLogMessage(v10, (__int64)v11, (__int64)v6, v9);
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  BiLogMessage(1LL, (__int64)L"BiResolveLocateFileCallback: '%ws' is NOT VHD", (__int64)v6);
  return *(_BYTE *)(a3 + 145);
}
