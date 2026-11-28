/*
 * XREFs of BasepCopyFileExW @ 0x180045090
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180040CC0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180041860 (CopyFile2.c)
 *     CopyFileExW @ 0x180044950 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180071030 (PrivCopyFileExW.c)
 * Callees:
 *     ReadFile @ 0x18001F380 (ReadFile.c)
 *     DeviceIoControl @ 0x18001F800 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180020FF0 (GetOverlappedResult.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     DeleteFileW @ 0x1800419D0 (DeleteFileW.c)
 *     GetFileInformationByHandleEx @ 0x180043870 (GetFileInformationByHandleEx.c)
 *     BasepDisableLocalFileBuffering @ 0x180043A3C (BasepDisableLocalFileBuffering.c)
 *     SetFilePointer @ 0x180044100 (SetFilePointer.c)
 *     BasepProcessNameGrafting @ 0x180044FC4 (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x180046A3C (BasepCopyCheckNoBuffering.c)
 *     WriteFile @ 0x180046AE0 (WriteFile.c)
 *     CreateEventA @ 0x180046D80 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x180046F40 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     CreateEventW @ 0x180054770 (CreateEventW.c)
 *     ResetEvent @ 0x180055350 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180064EC0 (SetFileAttributesW.c)
 *     BasepRemotePrefetchSource @ 0x180074AD4 (BasepRemotePrefetchSource.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180095B20 (BaseMarkFileForDelete.c)
 *     CopyNameGraftNow @ 0x1800974C0 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 *a3,
        __int64 a4,
        char *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        __int64 *a11,
        void *a12)
{
  __int64 v13; // rsi
  unsigned int v14; // edi
  unsigned int v16; // ebx
  char *v17; // rax
  int v18; // r14d
  unsigned int v19; // r12d
  DWORD v20; // r14d
  int v21; // ecx
  int v22; // r15d
  DWORD v23; // r13d
  SECURITY_INFORMATION v24; // r12d
  NTSTATUS v25; // r12d
  NTSTATUS v26; // ecx
  unsigned int *v27; // r14
  HANDLE EventW; // rax
  void *v29; // r14
  NTSTATUS v30; // eax
  int v31; // eax
  unsigned int v32; // r12d
  unsigned int v33; // ebx
  unsigned int *Heap; // rax
  NTSTATUS v35; // eax
  int v36; // ecx
  __int64 v37; // rdx
  unsigned int *v38; // r8
  int v39; // ebx
  const WCHAR *v40; // r13
  unsigned int v41; // eax
  int v42; // ebx
  char v43; // dl
  char v44; // r13
  unsigned int *v45; // r15
  int LastStatusValue; // r14d
  int v47; // eax
  __int64 v48; // rbx
  struct _TEB *v49; // rax
  ULONG CreateOptions; // ebx
  unsigned __int64 v51; // rcx
  __int16 v52; // bx
  HANDLE v53; // rbx
  DWORD v54; // r14d
  DWORD v55; // r15d
  DWORD v56; // ebx
  DWORD v57; // r12d
  BOOL v58; // eax
  BOOL OverlappedResult; // edi
  DWORD v60; // r8d
  __int16 *p_Buffer; // rdx
  int v62; // ecx
  HANDLE FileW; // rax
  ULONG LastError; // r14d
  int v65; // ebx
  __int64 v66; // rbx
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int v70; // [rsp+70h] [rbp-608h]
  int v71; // [rsp+90h] [rbp-5E8h]
  NTSTATUS v72; // [rsp+90h] [rbp-5E8h]
  unsigned int v73; // [rsp+94h] [rbp-5E4h]
  HANDLE hObject; // [rsp+98h] [rbp-5E0h] BYREF
  char v75; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  DWORD BytesReturned; // [rsp+B0h] [rbp-5C8h] BYREF
  DWORD v78; // [rsp+B4h] [rbp-5C4h]
  int v79; // [rsp+B8h] [rbp-5C0h]
  char v80; // [rsp+BCh] [rbp-5BCh]
  HANDLE FileHandle; // [rsp+C0h] [rbp-5B8h] BYREF
  int v82; // [rsp+C8h] [rbp-5B0h] BYREF
  DWORD v83; // [rsp+CCh] [rbp-5ACh]
  __int64 v84; // [rsp+D0h] [rbp-5A8h] BYREF
  int v85; // [rsp+D8h] [rbp-5A0h]
  int v86; // [rsp+DCh] [rbp-59Ch]
  int v87; // [rsp+E0h] [rbp-598h]
  int v88[3]; // [rsp+E4h] [rbp-594h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-588h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+100h] [rbp-578h] BYREF
  LPCWSTR v91; // [rsp+108h] [rbp-570h]
  int v92; // [rsp+110h] [rbp-568h]
  DWORD v93; // [rsp+114h] [rbp-564h]
  DWORD v94; // [rsp+118h] [rbp-560h]
  int v95; // [rsp+11Ch] [rbp-55Ch]
  DWORD v96; // [rsp+120h] [rbp-558h] BYREF
  int v97; // [rsp+124h] [rbp-554h] BYREF
  int v98; // [rsp+128h] [rbp-550h]
  int v99; // [rsp+12Ch] [rbp-54Ch] BYREF
  DWORD v100; // [rsp+130h] [rbp-548h]
  SECURITY_INFORMATION SecurityInfo; // [rsp+134h] [rbp-544h]
  int v102; // [rsp+138h] [rbp-540h] BYREF
  int v103; // [rsp+13Ch] [rbp-53Ch] BYREF
  __int64 v104; // [rsp+140h] [rbp-538h] BYREF
  unsigned int *i; // [rsp+148h] [rbp-530h]
  HANDLE TransactionHandle; // [rsp+150h] [rbp-528h] BYREF
  LPCWSTR lpFileName; // [rsp+158h] [rbp-520h]
  _WORD v108[4]; // [rsp+160h] [rbp-518h] BYREF
  int v109[2]; // [rsp+168h] [rbp-510h]
  __int64 v110; // [rsp+170h] [rbp-508h] BYREF
  unsigned int v111; // [rsp+178h] [rbp-500h]
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  int v113; // [rsp+188h] [rbp-4F0h]
  int v114[2]; // [rsp+190h] [rbp-4E8h] BYREF
  __int64 *v115; // [rsp+198h] [rbp-4E0h]
  char FsInformation[4]; // [rsp+1A0h] [rbp-4D8h] BYREF
  int v117; // [rsp+1A4h] [rbp-4D4h]
  struct _OVERLAPPED Overlapped; // [rsp+1A8h] [rbp-4D0h] BYREF
  struct _OVERLAPPED hEvent; // [rsp+1C8h] [rbp-4B0h] BYREF
  __int64 v120; // [rsp+1E8h] [rbp-490h] BYREF
  __int64 v121; // [rsp+1F0h] [rbp-488h]
  __int64 v122; // [rsp+1F8h] [rbp-480h]
  __int64 *v123; // [rsp+200h] [rbp-478h]
  HANDLE *v124; // [rsp+208h] [rbp-470h]
  __int64 v125; // [rsp+210h] [rbp-468h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+218h] [rbp-460h] BYREF
  _QWORD v127[2]; // [rsp+250h] [rbp-428h] BYREF
  int v128; // [rsp+260h] [rbp-418h]
  int v129; // [rsp+280h] [rbp-3F8h]
  char *v130; // [rsp+2C0h] [rbp-3B8h]
  __int64 v131; // [rsp+2C8h] [rbp-3B0h]
  __int64 v132; // [rsp+2D0h] [rbp-3A8h]
  __int64 v133; // [rsp+2D8h] [rbp-3A0h]
  __int64 v134; // [rsp+2E0h] [rbp-398h]
  __int64 v135; // [rsp+2E8h] [rbp-390h]
  __int16 Buffer; // [rsp+2F0h] [rbp-388h] BYREF
  __int16 v137; // [rsp+2F2h] [rbp-386h] BYREF
  int v138; // [rsp+2F4h] [rbp-384h]
  __int64 v139; // [rsp+2F8h] [rbp-380h]
  __int64 v140; // [rsp+300h] [rbp-378h]
  __int64 v141; // [rsp+308h] [rbp-370h]
  __int64 v142; // [rsp+310h] [rbp-368h]
  __int64 v143; // [rsp+318h] [rbp-360h]
  unsigned int v144; // [rsp+320h] [rbp-358h]
  _QWORD InBuffer[2]; // [rsp+328h] [rbp-350h] BYREF
  char FileInformation[8]; // [rsp+338h] [rbp-340h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+340h] [rbp-338h] BYREF
  __int128 v148; // [rsp+350h] [rbp-328h] BYREF
  __int64 v149; // [rsp+360h] [rbp-318h]
  DWORD v150; // [rsp+370h] [rbp-308h]
  _BYTE v151[20]; // [rsp+378h] [rbp-300h] BYREF
  DWORD Size; // [rsp+38Ch] [rbp-2ECh]
  __int16 Size_4; // [rsp+390h] [rbp-2E8h] BYREF
  _BYTE Size_6[126]; // [rsp+392h] [rbp-2E6h] BYREF
  _DWORD v155[136]; // [rsp+410h] [rbp-268h] BYREF

  v115 = a3;
  v91 = a2;
  lpFileName = a1;
  v124 = a10;
  v125 = (__int64)a10;
  v123 = a11;
  v122 = (__int64)a11;
  TransactionHandle = a12;
  hObject = (HANDLE)-1LL;
  v13 = -1LL;
  FileHandle = (HANDLE)-1LL;
  memset(v88, 0, sizeof(v88));
  v14 = 0;
  v73 = 0;
  v97 = 0;
  v99 = 0;
  v82 = 0;
  P = 0LL;
  HIDWORD(v110) = 0;
  LODWORD(v127[0]) = 0;
  memset_0((char *)v127 + 4, 0, 0x9CuLL);
  v84 = 0LL;
  Buffer = 0;
  memset_0(&v137, 0, 0x36uLL);
  v102 = 0;
  LODWORD(v104) = -1;
  *(_QWORD *)v114 = 0LL;
  if ( (a8 & 0xFFFB87F0) != 0 || (a9 & 0xFFC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v16 = a9 | a8;
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  if ( v115 || a5 || a6 )
  {
    v127[1] = 0LL;
    v128 = 0;
    v17 = (char *)&v110 + 4;
    if ( a5 )
      v17 = a5;
    v130 = v17;
    v131 = a4;
    v132 = a6;
    v133 = a7;
    if ( v115 )
    {
      v134 = *v115;
      v135 = v115[1];
    }
    v84 = (__int64)v127;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v129 = 1;
  if ( (v16 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v16 |= 0x1000u;
    LODWORD(a8) = v16;
  }
  if ( (v16 & 2) != 0 )
  {
    v16 &= 0xFFFEEFFF;
    LODWORD(a8) = v16;
    dword_1801B51E0 = 0;
  }
  v18 = 0;
  if ( (v16 & 0x180) != 0 )
    v18 = 0x2000000;
  v92 = v18;
  v19 = ((v16 & 0x2020) != 0 ? 0x1000000 : 0) | ((v16 & 4) << 28) | 0x80000000;
  v111 = v19;
  v20 = ((v16 & 0x1000) << 17) | dword_1801B51E0 | v18 | 0x8200000;
  v78 = v20;
  v95 = 0;
  v21 = 5;
  v98 = 5;
  if ( (v16 & 0x20000) != 0 )
    v21 = 7;
  v98 = v21;
  while ( 2 )
  {
    v83 = v21;
    BytesReturned = v19;
    v22 = v19;
    v79 = v19;
    v23 = v21;
    v93 = v21;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          hObject = CreateFileW(lpFileName, v22, v23, 0LL, 3u, v20, 0LL);
          if ( hObject != (HANDLE)-1LL )
            break;
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v22 & 0x1000000) != 0 )
          {
            v22 &= ~0x1000000u;
            goto LABEL_37;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v22 & 0x40000000) != 0 )
          {
            v22 &= ~0x40000000u;
            v79 = v22;
            if ( (v19 & 0x1000000) != 0 )
            {
              v22 |= 0x1000000u;
LABEL_37:
              v79 = v22;
            }
          }
          else
          {
            if ( (v23 & 2) != 0 )
            {
              if ( (v20 & 0x200000) == 0 )
                goto LABEL_51;
              v20 &= ~0x200000u;
              v78 = v20;
              v79 = v19;
              v23 = v83;
              v93 = v83;
            }
            else
            {
              v23 |= 2u;
              v93 = v23;
              v79 = v19;
              v20 &= ~0x20000000u;
              v78 = v20;
              v16 &= ~0x1000u;
              LODWORD(a8) = v16;
            }
            v22 = v19;
          }
        }
        v24 = 0;
        if ( !v95 )
        {
          v129 = 6;
          v95 = 1;
          v25 = BasepProcessNameGrafting(hObject, (__int64)&v97, &v99, &v82, v114, (__int64)&v104, v16);
          if ( v25 < 0 )
          {
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
            v26 = v25;
LABEL_47:
            BaseSetLastNTError(v26);
            v27 = (unsigned int *)P;
            goto LABEL_229;
          }
          v24 = 0;
          if ( v97 )
          {
            EventW = CreateEventW(0LL, 0, 0, 0LL);
            v29 = EventW;
            if ( EventW )
            {
              v71 = CopyNameGraftNow(
                      hObject,
                      lpFileName,
                      v91,
                      dwCreationDisposition,
                      dwFlagsAndAttributes,
                      hTemplateFile,
                      (__int64)&a8,
                      EventW);
              CloseHandle(v29);
              CloseHandle(hObject);
              hObject = (HANDLE)-1LL;
              v14 = v71 != 0;
              v73 = v14;
            }
            else
            {
              CloseHandle(hObject);
              hObject = (HANDLE)-1LL;
            }
            goto LABEL_51;
          }
          if ( !v99 )
          {
            v20 &= ~0x200000u;
            v78 = v20;
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
            goto LABEL_55;
          }
        }
        v85 = 0;
        if ( v22 < 0 )
        {
          v24 = 32;
          v85 = 32;
          if ( (v16 & 0x410) == 0x10 )
            v24 = 36;
          v85 = v24;
          if ( (v16 & 0x40) != 0 )
          {
            v24 |= 3u;
            v85 = v24;
          }
        }
        if ( (v22 & 0x1000000) != 0 && (v16 & 0x20) != 0 )
        {
          v24 |= 8u;
          v85 = v24;
        }
        SecurityInfo = v24;
        if ( (v16 & 2) != 0 || (v20 & 0x20000000) != 0 )
          goto LABEL_75;
        v30 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
        if ( v30 < 0 )
          goto LABEL_67;
        if ( (v117 & 0x10) != 0 && (v117 & 0x1000) == 0 )
          break;
        if ( (v20 & 0x40000000) == 0 )
          goto LABEL_75;
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        v20 &= ~0x40000000u;
        v78 = v20;
        dword_1801B51E0 = 0;
        v19 = BytesReturned;
      }
      if ( (v20 & 0x40000000) != 0 )
        break;
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v20 |= 0x40000000u;
      v78 = v20;
      dword_1801B51E0 = 0x40000000;
LABEL_55:
      v19 = BytesReturned;
    }
    BasepDisableLocalFileBuffering(hObject);
    BasepRemotePrefetchSource(hObject);
LABEL_75:
    v31 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v32 = 0;
    if ( v31 < 0 || (v31 = NtQueryInformationFile(hObject, &IoStatusBlock, &v148, 0x28u, FileBasicInformation), v31 < 0) )
    {
      BaseSetLastNTError(v31);
      goto LABEL_51;
    }
    v83 = v150;
    v127[0] = *(_QWORD *)nNumberOfBytesToRead;
    v33 = 4096;
    v87 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v33);
      v27 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_228:
        v14 = v73;
        v13 = (__int64)FileHandle;
        goto LABEL_229;
      }
      v33 = v87;
      v35 = NtQueryInformationFile(hObject, &IoStatusBlock, Heap, v87 - 2, FileStreamInformation);
      v72 = v35;
      if ( v35 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v33 = 2 * v87;
        v87 *= 2;
        goto LABEL_84;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v33 = v87;
LABEL_84:
        v35 = v72;
        v27 = 0LL;
      }
      if ( v35 == -2147483643 || v35 == -1073741789 )
        continue;
      break;
    }
    if ( v115 || (a8 & 0x4002) != 0 )
    {
      Buffer = (a8 & 2) != 0 ? 31387 : 19139;
      v137 = 56;
      v139 = v148;
      v140 = v149;
      v141 = *(_QWORD *)nNumberOfBytesToRead;
      v142 = *(_QWORD *)nNumberOfBytesToRead;
      v36 = 0;
      v138 = 0;
      v144 = 0;
      v143 = 0LL;
      if ( v27 )
      {
        v37 = 0LL;
        v121 = 0LL;
        v38 = v27;
        for ( i = v27; ; i = v38 )
        {
          v37 += *((_QWORD *)v38 + 1);
          v121 = v37;
          v138 = ++v36;
          if ( !*v38 )
            break;
          v38 = (unsigned int *)((char *)v38 + *v38);
        }
        v127[0] = v37;
        v142 = v37;
        v138 = v36 - 1;
      }
    }
    v148 = 0LL;
    v150 = 0;
    if ( (a8 & 2) != 0 && (v142 < 0x80000 || (v83 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer = 19139;
    }
    v39 = v82;
    v40 = v91;
    v41 = BaseCopyStream(
            (int)lpFileName,
            (int)&hObject,
            v79,
            (int)v91,
            0LL,
            0,
            (PLARGE_INTEGER)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&FileHandle,
            (__int64)v88,
            (__int64)&v110,
            (__int64)&v84,
            (__int64)&Buffer,
            v82,
            v70,
            SecurityInfo,
            (__int64)&v102);
    v14 = v41;
    v73 = v41;
    if ( v39 && !v41 && (GetLastError() != 80 || (a8 & 1) == 0) )
    {
      v42 = v83 & 1;
      if ( (v83 & 1) == 0 )
        BaseMarkFileForDelete(FileHandle);
      if ( FileHandle != (HANDLE)-1LL )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      if ( v42 )
      {
        SetFileAttributesW(v40, 0x80u);
        DeleteFileW(v40);
      }
      if ( hObject != (HANDLE)-1LL )
      {
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v20 = v78 & 0xFFDFFFFF;
      v78 &= ~0x200000u;
      v82 = 0;
      v16 = a8;
      v13 = (__int64)FileHandle;
      v14 = v73;
      v21 = v98;
      v19 = v111;
      continue;
    }
    break;
  }
  if ( !v14 || (a8 & 0x8000) != 0 || (v129 = 1, !v27) )
  {
    v13 = (__int64)FileHandle;
    goto LABEL_171;
  }
  v113 = 0;
  v43 = 0;
  v75 = 0;
  v44 = 0;
  v80 = 0;
  v45 = v27;
  i = v27;
  v13 = (__int64)FileHandle;
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v129 = 1;
      if ( v45[1] > 2 && *((_WORD *)v45 + 13) != 58 )
        break;
      if ( !*v45 )
        goto LABEL_170;
      v45 = (unsigned int *)((char *)v45 + *v45);
      i = v45;
    }
    v113 = ++v32;
    if ( v14 == 2 && v84 )
    {
      if ( v32 >= v144 )
        *(_QWORD *)(v84 + 8) += v143;
      else
        *(_QWORD *)(v84 + 8) += *((_QWORD *)v45 + 1);
    }
    if ( !v43 )
    {
      v75 = 1;
      v47 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v155, 0x218u, FileFsAttributeInformation);
      if ( v47 >= 0 )
      {
        if ( (v155[0] & 0x40000) != 0 )
          v47 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v155, 0x218u, FileFsAttributeInformation);
        if ( v47 >= 0 && (v155[0] & 0x40000) != 0 )
        {
          v44 = 1;
          v80 = 1;
          goto LABEL_139;
        }
      }
      if ( v47 >= 0 )
        v47 = -1073741637;
      if ( (a8 & 0x3B87F0) != 0 )
      {
        v48 = v84;
        if ( v84 )
        {
          *(_DWORD *)(v84 + 20) = 1;
          *(_DWORD *)(v48 + 24) = RtlNtStatusToDosError(v47);
          *(_QWORD *)(v48 + 64) = 0LL;
          *(_QWORD *)(v48 + 32) = hObject;
          *(_QWORD *)(v48 + 40) = v13;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v49 = NtCurrentTeb();
          if ( v49 )
            LastStatusValue = v49->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v14 = 0;
          v73 = 0;
          v13 = (__int64)FileHandle;
          v45 = i;
          goto LABEL_156;
        }
      }
LABEL_139:
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v144 != v32) )
      goto LABEL_156;
    if ( v14 != 2 )
    {
      v144 = v32;
      v143 = 0LL;
    }
    *(_QWORD *)v109 = v45 + 6;
    v108[0] = *((_WORD *)v45 + 2);
    v108[1] = v108[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = hObject;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v108;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v86 = 36;
    CreateOptions = 36;
    if ( v92 )
      CreateOptions = 16420;
    v86 = CreateOptions;
    if ( v82 )
    {
      CreateOptions |= 0x200000u;
      v86 = CreateOptions;
    }
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        5u,
                        1u,
                        CreateOptions,
                        0LL,
                        0);
    if ( LastStatusValue == -1073741757 )
      LastStatusValue = NtCreateFile(
                          &Handle,
                          0x80100000,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0,
                          7u,
                          1u,
                          CreateOptions,
                          0LL,
                          0);
    if ( LastStatusValue < 0 )
      goto LABEL_157;
    v51 = (unsigned __int64)v108[0] >> 1;
    v52 = *(_WORD *)(*(_QWORD *)v109 + 2 * v51);
    *(_WORD *)(*(_QWORD *)v109 + 2 * v51) = 0;
    TransactionHandle = 0LL;
    v103 = a8 & 0xFFFEEFFE;
    v14 = BaseCopyStream(
            (int)lpFileName,
            (int)&Handle,
            v79,
            v109[0],
            v13,
            v88[0],
            (PLARGE_INTEGER)v45 + 1,
            (__int64)&v103,
            (__int64)&TransactionHandle,
            0LL,
            (__int64)&v110,
            (__int64)&v84,
            (__int64)&Buffer,
            v82,
            v70,
            SecurityInfo,
            (__int64)&v102);
    v73 = v14;
    *(_WORD *)(*(_QWORD *)v109 + 2 * ((unsigned __int64)v108[0] >> 1)) = v52;
    NtClose(Handle);
    v53 = TransactionHandle;
    if ( TransactionHandle )
    {
      if ( v14 )
        LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v148, 0x28u, FileBasicInformation);
      NtClose(v53);
    }
LABEL_156:
    if ( LastStatusValue < 0 )
    {
LABEL_157:
      v14 = 0;
      v73 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v14 )
    {
LABEL_165:
      if ( !*v45 )
        goto LABEL_170;
      v45 = (unsigned int *)((char *)v45 + *v45);
      i = v45;
      v43 = v75;
      continue;
    }
    break;
  }
  if ( !v44 )
  {
    v14 = 1;
    v73 = 1;
    goto LABEL_165;
  }
  if ( (!v84 || !*(_DWORD *)(v84 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_170:
  v40 = v91;
LABEL_171:
  if ( !v14 )
    goto LABEL_51;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_205;
  v54 = 0;
  NumberOfBytesTransferred = 0;
  v55 = 0;
  v100 = 0;
  v96 = 0;
  v56 = 0;
  v94 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(hObject, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v57 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v57 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v57 )
    goto LABEL_197;
  v129 = 3;
  if ( !v88[0] )
  {
    v58 = ReadFile(hObject, &Buffer, v57, 0LL, &Overlapped);
    goto LABEL_185;
  }
  v14 = 0;
  v73 = 0;
  v30 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v151, 0x18u, FileFsSizeInformation);
  if ( v30 < 0
    || (v56 = Size,
        v94 = Size,
        v30 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v151, 0x18u, FileFsSizeInformation),
        v30 < 0) )
  {
LABEL_67:
    v26 = v30;
    goto LABEL_47;
  }
  if ( Size > v56 )
    v56 = Size;
  v94 = v56;
  *(_QWORD *)&v88[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v56);
  if ( !*(_QWORD *)&v88[1] )
  {
    BaseSetLastNTError(-1073741801);
    v27 = (unsigned int *)P;
    goto LABEL_228;
  }
  memset_0(*(void **)&v88[1], 0, v56);
  v58 = ReadFile(hObject, *(LPVOID *)&v88[1], v56, 0LL, &Overlapped);
  v13 = (__int64)FileHandle;
  v54 = NumberOfBytesTransferred;
LABEL_185:
  OverlappedResult = v58;
  if ( v58 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v54 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v54 >= v57 )
  {
    v129 = 4;
    if ( v88[0] )
    {
      v55 = v56;
      v100 = v56;
      v60 = v56;
      p_Buffer = *(__int16 **)&v88[1];
    }
    else
    {
      v55 = v54;
      v100 = v54;
      v60 = v54;
      p_Buffer = &Buffer;
    }
    v73 = WriteFile((HANDLE)v13, p_Buffer, v60, 0LL, &Overlapped);
    v14 = v73;
    if ( v73 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResult(0LL, &Overlapped, &v96, 1);
      v73 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v73 = 0;
  }
LABEL_197:
  if ( !v14
    || v55 != v96
    || (v54 < 0x38 || v54 < v56)
    && (v120 = v54, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v120, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v73 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_205:
  if ( v14 )
  {
    if ( (_DWORD)v104 != -1 )
    {
      memset(&hEvent, 0, sizeof(hEvent));
      memset(InBuffer, 0, sizeof(InBuffer));
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl((HANDLE)v13, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResult((HANDLE)v13, &hEvent, &BytesReturned, 1);
        ResetEvent(&hEvent.hEvent);
        InBuffer[1] = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl((HANDLE)v13, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResult((HANDLE)v13, &hEvent, &BytesReturned, 1);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v129 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v148, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      FileHandle = (HANDLE)-1LL;
      v62 = 128;
      v86 = 128;
      if ( v82 )
        v62 = 2097280;
      v86 = v62;
      FileW = CreateFileW(v40, 0x100u, 0, 0LL, 3u, v62 | (unsigned int)v92, 0LL);
      v13 = (__int64)FileW;
      FileHandle = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v148, 0x28u, FileBasicInformation);
    }
    Size_4 = 0;
    memset_0(Size_6, 0, 0x72uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx((HANDLE)v13, FileRemoteProtocolInfo, &Size_4, 0x74u) )
    {
      if ( *(_DWORD *)&Size_6[2] == 3014656 )
      {
        v65 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v65 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v73 = 0;
          BaseSetLastNTError(v65);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_51:
  v27 = (unsigned int *)P;
LABEL_229:
  if ( !v14 )
  {
    v66 = v84;
    if ( v84 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *(_DWORD *)(v66 + 92) = GetLastError();
        BasepCopyFileCallback(6LL);
      }
    }
  }
  *v124 = hObject;
  *v123 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v27 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v73;
  }
  if ( *(_QWORD *)&v88[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v88[1]);
    return v73;
  }
  return v14;
}
