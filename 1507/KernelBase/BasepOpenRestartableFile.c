/*
 * XREFs of BasepOpenRestartableFile @ 0x180096C40
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 * Callees:
 *     ReadFile @ 0x18001F380 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x180046F40 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180095B20 (BaseMarkFileForDelete.c)
 *     BasepChecksum @ 0x180095F54 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800969CC (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x180096A58 (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        HANDLE hTemplateFile,
        LPCWSTR lpFileName,
        HANDLE *a3,
        DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  unsigned int v11; // ebx
  const WCHAR *v12; // r10
  DWORD v13; // esi
  unsigned int v15; // r12d
  int v16; // r14d
  HANDLE v17; // rdx
  __int64 v18; // rdi
  int v19; // r15d
  __int64 v20; // rax
  NTSTATUS v21; // eax
  bool IsCopyOverSMBCAWithLargeMTU; // al
  _DWORD *v23; // rcx
  _DWORD *v24; // rax
  NTSTATUS v25; // ecx
  HANDLE v26; // rcx
  int v27; // esi
  PVOID Heap; // rax
  void *v29; // r15
  int v30; // eax
  __int64 v31; // r10
  unsigned __int64 v32; // rdx
  int v33; // eax
  _DWORD *v34; // rax
  _DWORD *v35; // rax
  int v37; // [rsp+30h] [rbp-B1h] BYREF
  int v38; // [rsp+34h] [rbp-ADh]
  DWORD NumberOfBytesRead; // [rsp+38h] [rbp-A9h] BYREF
  _DWORD *v40; // [rsp+40h] [rbp-A1h]
  PVOID P; // [rsp+48h] [rbp-99h]
  DWORD *v42; // [rsp+50h] [rbp-91h]
  HANDLE v43; // [rsp+58h] [rbp-89h]
  char FsInformation[4]; // [rsp+60h] [rbp-81h] BYREF
  int v45; // [rsp+64h] [rbp-7Dh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-79h] BYREF
  __int64 v47; // [rsp+78h] [rbp-69h]
  LPCWSTR v48; // [rsp+80h] [rbp-61h]
  int v49; // [rsp+88h] [rbp-59h] BYREF
  __int64 v50; // [rsp+8Ch] [rbp-55h]
  __int64 v51; // [rsp+94h] [rbp-4Dh]
  DWORD Size; // [rsp+9Ch] [rbp-45h]
  _BYTE Size_4[48]; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-11h]

  v11 = 0;
  v12 = lpFileName;
  v47 = a6;
  v13 = a9 | 0x8000000;
  v43 = hTemplateFile;
  v15 = 0;
  v48 = lpFileName;
  v16 = 0;
  v17 = hTemplateFile;
  v42 = a4;
  v18 = *a8;
  v40 = a11;
  v50 = 0LL;
  v51 = 0LL;
  Size = 0;
  IoStatusBlock.Information = 0LL;
  v49 = 0;
  IoStatusBlock.Pointer = 0LL;
  NumberOfBytesRead = 0;
  v37 = 0;
  v38 = a5 & 1;
  P = 0LL;
  if ( a10 )
    v13 = a9 | 0x8200000;
  if ( (a5 & 0x11000) != 0 )
    v13 |= 0x20000000u;
  v19 = 1;
  while ( 1 )
  {
    v20 = BasepOpenFileForWrite(v12, v13, v17, &v37);
    *a3 = (HANDLE)v20;
    if ( v20 == -1 )
    {
      if ( v38 && v37 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_20;
      }
LABEL_63:
      if ( *a3 != (HANDLE)-1LL )
      {
        CloseHandle(*a3);
        *a3 = (HANDLE)-1LL;
      }
      goto LABEL_65;
    }
    *v42 = (v13 >> 29) & 1;
    if ( !v19 )
      break;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
      goto LABEL_18;
    if ( (v45 & 0x10) == 0 || (v45 & 0x1000) != 0 || *a7 <= 0x800000 )
    {
      v24 = v40;
      *v40 = 0;
    }
    else
    {
      IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
      v23 = v40;
      *v40 = IsCopyOverSMBCAWithLargeMTU;
      v24 = v23;
    }
    if ( *v42 || (a5 & 2) != 0 || !*v24 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v19 = 0;
    v12 = v48;
    v13 |= 0x20000000u;
    v17 = v43;
  }
  v26 = *a3;
  v27 = v13 & 0x20000000;
  if ( v27 )
  {
    v21 = NtQueryVolumeInformationFile(v26, &IoStatusBlock, &v49, 0x18u, FileFsSizeInformation);
    if ( v21 < 0 )
    {
LABEL_18:
      v25 = v21;
      goto LABEL_19;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Size);
    P = Heap;
    v29 = Heap;
    if ( !Heap )
    {
      v25 = -1073741801;
LABEL_19:
      BaseSetLastNTError(v25);
LABEL_20:
      v16 = 1;
      goto LABEL_63;
    }
    memset_0(Heap, 0, Size);
    if ( !ReadFile(*a3, v29, Size, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_28:
      if ( !v38 || !v37 )
        goto LABEL_53;
LABEL_30:
      RtlSetLastWin32Error(0xB7u);
      v16 = 1;
      goto LABEL_53;
    }
    *(_OWORD *)Size_4 = *(_OWORD *)P;
    *(__m256i *)&Size_4[16] = *(__m256i *)((char *)P + 16);
    v54 = *((_QWORD *)P + 6);
  }
  else if ( !ReadFile(v26, Size_4, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
  {
    if ( !v38 || !v37 )
      goto LABEL_63;
    goto LABEL_30;
  }
  if ( (*(_WORD *)Size_4 != 31387 || (a5 & 2) == 0) && (*(_WORD *)Size_4 != 19139 || (a5 & 0x4000) == 0) )
    goto LABEL_28;
  if ( *(_WORD *)&Size_4[2] != 56 )
    goto LABEL_28;
  if ( *(_OWORD *)&Size_4[24] != *(_OWORD *)(v47 + 24) )
    goto LABEL_28;
  if ( *(_DWORD *)&Size_4[4] != *(_DWORD *)(v47 + 4) )
    goto LABEL_28;
  if ( *(_OWORD *)&Size_4[8] != *(_OWORD *)(v47 + 8) )
    goto LABEL_28;
  v30 = BasepChecksum((unsigned __int16 *)Size_4);
  if ( HIDWORD(v54) != v30 )
    goto LABEL_28;
  v32 = *(_QWORD *)&Size_4[40];
  if ( v27 )
  {
    v32 = ~(unsigned __int64)(Size - 1) & *(_QWORD *)&Size_4[40];
    *(_QWORD *)&Size_4[40] = v32;
  }
  v33 = v54;
  *(_DWORD *)(v31 + 48) = v54;
  *(_QWORD *)(v31 + 40) = v32;
  if ( v33 )
  {
    if ( v18 )
    {
      *(_QWORD *)(v18 + 8) = *a7;
      *(_DWORD *)(v18 + 16) = v54;
      *(_QWORD *)(v18 + 56) = *a7;
      *(_DWORD *)(v18 + 20) = 1;
      *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 32) = v43;
      *(_QWORD *)(v18 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v18) || (v34 = *(_DWORD **)(v18 + 112)) != 0LL && *v34 )
      {
        v35 = *(_DWORD **)(v18 + 112);
        if ( v35 && *v35 )
          BaseMarkFileForDelete(*a3, 0);
        BaseSetLastNTError(-1073741248);
      }
      else
      {
        v15 = 2;
      }
    }
  }
  else
  {
    if ( v18 )
      *(_QWORD *)(v18 + 8) = v32;
    v15 = 1;
  }
LABEL_53:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( !v15 )
    goto LABEL_63;
LABEL_65:
  if ( !v16 )
  {
    if ( !v15 )
      return 1;
    return v15;
  }
  return v11;
}
