/*
 * XREFs of LdrpIsCurrentPatchLatest
 * Callers:
 *     LdrHotPatchNotify
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     NtClose
 *     NtUnmapViewOfSection
 *     ZwAreMappedFilesTheSame
 *     ZwManageHotPatch
 *     ZwMapViewOfSection
 */

__int64 __fastcall LdrpIsCurrentPatchLatest(void *a1, bool *a2)
{
  int LoadedDllByHandle; // eax
  PVOID v5; // rdi
  NTSTATUS v6; // ebx
  bool v7; // si
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  ULONG ReturnLength[2]; // [rsp+50h] [rbp-9h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-1h] BYREF
  __int128 HotPatchInformation; // [rsp+60h] [rbp+7h] BYREF
  __int128 v14; // [rsp+70h] [rbp+17h]
  HANDLE SectionHandle; // [rsp+80h] [rbp+27h]
  PVOID BaseAddress; // [rsp+D0h] [rbp+77h] BYREF
  PVOID v17; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_QWORD *)ReturnLength = 0LL;
  SectionHandle = 0LL;
  v17 = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  HotPatchInformation = 0LL;
  v14 = 0LL;
  LoadedDllByHandle = LdrpFindLoadedDllByHandle(a1, (__int64 *)&v17, 0LL);
  v5 = v17;
  v6 = LoadedDllByHandle;
  if ( LoadedDllByHandle >= 0 )
  {
    v7 = 1;
    *((_QWORD *)&v14 + 1) = a1;
    LODWORD(HotPatchInformation) = 1;
    *((_QWORD *)&HotPatchInformation + 1) = 0x100000000DLL;
    LODWORD(v14) = 0x1000000;
    v8 = ZwManageHotPatch(ManageHotPatchCreatePatchSection, &HotPatchInformation, 0x28u, ReturnLength);
    v6 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != STATUS_PATCH_NOT_REGISTERED )
      {
        goto LABEL_13;
      }
      v6 = 0;
      v7 = *((_QWORD *)v5 + 37) == 0LL;
      goto LABEL_12;
    }
    if ( !*((_QWORD *)v5 + 37) )
    {
      v6 = 0;
      v7 = 0;
LABEL_12:
      *a2 = v7;
      goto LABEL_13;
    }
    v6 = ZwMapViewOfSection(
           SectionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           0LL,
           0LL,
           &ViewSize,
           ViewUnmap,
           0,
           0x10u);
    if ( v6 >= 0 )
    {
      v9 = ZwAreMappedFilesTheSame(*((PVOID *)v5 + 37), BaseAddress);
      v6 = 0;
      if ( v9 >= 0 )
      {
        goto LABEL_12;
      }
      if ( v9 != STATUS_NOT_SAME_DEVICE )
      {
        v6 = v9;
      }
      v7 = 0;
      if ( v6 >= 0 )
      {
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( BaseAddress )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  if ( v5 )
  {
    LdrpDereferenceModule((char *)v5);
  }
  return (unsigned int)v6;
}
