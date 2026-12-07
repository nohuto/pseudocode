/*
 * XREFs of SmpRenameTargetFile
 * Callers:
 *     SmpProcessFileRenames
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     memcpy_0
 *     memset_0
 *     SmpCheckFolderForRedirections
 */

__int64 __fastcall SmpRenameTargetFile(const void **a1, void *a2, int a3, char a4)
{
  ULONG v5; // r14d
  __int64 v6; // rcx
  __int64 v9; // rbx
  _BYTE *Heap; // rsi
  unsigned __int32 v12; // edi
  bool v13; // al
  unsigned int v14; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(unsigned __int16 *)a1 + 26;
  IoStatusBlock = 0LL;
  v6 = *(_QWORD *)&KeGetPcr()->MajorVersion;
  v9 = -1LL;
  Handle = (HANDLE)-1LL;
  Heap = RtlAllocateHeap(*(PVOID *)(v6 + 48), SmBaseTag, v5);
  if ( Heap )
  {
    if ( !a4 || (v13 = SmpCheckFolderForRedirections((unsigned __int16 *)a1, &Handle), v9 = (__int64)Handle, v13) )
    {
      memset_0(Heap, 0, v5);
      *((_QWORD *)Heap + 1) = 0LL;
      *Heap = a3 != 0;
      v14 = *(unsigned __int16 *)a1;
      *((_DWORD *)Heap + 4) = v14;
      memcpy_0(Heap + 20, a1[1], v14);
      v12 = NtSetInformationFile(a2, &IoStatusBlock, Heap, v5, FileRenameInformation);
    }
    else
    {
      v12 = -1073740533;
    }
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
    if ( v9 != -1 )
    {
      NtClose((HANDLE)v9);
    }
  }
  else
  {
    return (unsigned __int32)-1073741801;
  }
  return v12;
}
