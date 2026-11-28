/*
 * XREFs of ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180416708
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180415FE8 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803BAB8C (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z @ 0x1804128E4 (-DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804129DC (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?_CreateFileWithSize@@YAJPEBGKKPEBU_SECURITY_ATTRIBUTES@@KK_KPEAPEAX@Z @ 0x18041607C (-_CreateFileWithSize@@YAJPEBGKKPEBU_SECURITY_ATTRIBUTES@@KK_KPEAPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804178E8 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180418DC4 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 */

__int64 __fastcall CFSTransfer::_DestinationCreate(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        const struct _SECURITY_ATTRIBUTES *a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  int v6; // r14d
  int v8; // eax
  DWORD v9; // r13d
  ULONG v10; // edx
  unsigned int v11; // r12d
  signed int v12; // esi
  signed int ResourceFlagsFromHandle; // ebx
  int v14; // edi
  const WCHAR *v15; // rcx
  signed int v16; // eax
  bool v17; // sf
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // r14d
  NTSTATUS v21; // eax
  NTSTATUS v22; // edi
  signed int v23; // eax
  NTSTATUS v24; // eax
  HANDLE v25; // rdi
  NTSTATUS v26; // eax
  signed int v27; // eax
  int v29; // [rsp+40h] [rbp-89h]
  int v30; // [rsp+44h] [rbp-85h]
  signed int v31; // [rsp+48h] [rbp-81h] BYREF
  int v32; // [rsp+4Ch] [rbp-7Dh]
  HANDLE hObject; // [rsp+50h] [rbp-79h] BYREF
  int v34; // [rsp+58h] [rbp-71h]
  int v35; // [rsp+5Ch] [rbp-6Dh]
  LPCWSTR DstFileName; // [rsp+60h] [rbp-69h]
  int v37; // [rsp+68h] [rbp-61h] BYREF
  unsigned int v38; // [rsp+6Ch] [rbp-5Dh]
  void **v39; // [rsp+70h] [rbp-59h]
  unsigned __int64 v40; // [rsp+78h] [rbp-51h]
  enum FSITEMRESOURCEFLAGS *v41; // [rsp+80h] [rbp-49h]
  _BYTE FileInformation[32]; // [rsp+88h] [rbp-41h] BYREF
  int v43; // [rsp+A8h] [rbp-21h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK v45; // [rsp+C0h] [rbp-9h] BYREF

  v6 = (int)a4;
  v39 = a5;
  v41 = a6;
  v34 = (int)a4;
  v40 = a3;
  DstFileName = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileCreate_Start);
  v8 = *((_DWORD *)this + 54);
  v9 = v8 & 0x2EFB7;
  if ( (*((_BYTE *)this + 808) & 1) != 0 )
    v9 = *((_DWORD *)this + 54) & 0x2AFB7;
  v10 = 0;
  v11 = v9 | 0x8000000;
  v30 = 0;
  v12 = -1072430976;
  ResourceFlagsFromHandle = 2555908;
  v14 = 2;
  if ( (v8 & 0x10) != 0 )
  {
    v31 = 0;
    v14 = 4;
    v11 = v9 | 0x2000000;
    v12 = -2146106989;
    if ( (int)CFSTransfer::_IsOperationUnderSameSyncRoot(
                this,
                (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v31) >= 0
      && (v31 & 2) != 0
      && IShellItem_IsAvailableOnlineOnly(*((struct IShellItem **)this + 30)) )
    {
      v11 = v9 | 0x2001000;
    }
    if ( (*((_DWORD *)this + 54) & 0x4000) != 0 && (*((_BYTE *)this + 808) & 1) == 0 )
    {
      v15 = (const WCHAR *)*((_QWORD *)this + 26);
      if ( v15 )
      {
        v16 = DuplicateEncryptionInfoFile(v15, DstFileName, 1u, v9, 0LL);
        v17 = v16 < 0;
        if ( v16 > 0 )
        {
          v16 = (unsigned __int16)v16 | 0x80070000;
          v17 = v16 < 0;
        }
        if ( v17 )
        {
          if ( v16 != -2147024816 && (v6 & 4) == 0 )
            ResourceFlagsFromHandle = -2147018896;
        }
        else
        {
          v6 |= 2u;
          v34 = v6;
        }
        CZeroInitNew::operator delete(0LL);
      }
    }
    v10 = 0;
  }
  v31 = v12;
  v18 = 1;
  v35 = v6 & 2;
  if ( (v6 & 2) != 0 )
    v18 = v14;
  v19 = 0;
  v20 = 0;
  v29 = v18;
  v38 = v18;
  v32 = 0;
  if ( ResourceFlagsFromHandle == 2555908 )
  {
    while ( 1 )
    {
      if ( v19 >= 2 )
      {
LABEL_46:
        if ( ResourceFlagsFromHandle == 2555908 )
        {
          if ( v20 > 0 )
            ResourceFlagsFromHandle = (unsigned __int16)v20 | 0x80070000;
          else
            ResourceFlagsFromHandle = v20;
        }
        goto LABEL_101;
      }
      v21 = _CreateFileWithSize(DstFileName, v12, v10, a4, v18, v11, v40, &hObject);
      v22 = v21;
      if ( v21 >= 0 )
        break;
      v23 = RtlNtStatusToDosError(v21);
      v20 = v23;
      if ( v22 == -1073741790 )
      {
        --v32;
        v10 = v30;
        if ( !v30 )
          goto LABEL_63;
        if ( (v12 & 0x10000) != 0 )
        {
          v12 &= ~0x10000u;
          goto LABEL_64;
        }
        if ( (v12 & 0x40000) != 0 )
        {
          v12 &= ~0x40000u;
          goto LABEL_64;
        }
        if ( v12 < 0 )
        {
          v12 &= ~0x80000000;
          goto LABEL_64;
        }
        if ( (v12 & 0x80000) != 0 )
        {
          v12 = v31 & 0x40000 | v12 & 0xFFF7FFFF;
          goto LABEL_64;
        }
        if ( (v11 & 0x4000) != 0 )
        {
          v12 = v31;
          v11 &= ~0x4000u;
          goto LABEL_64;
        }
        if ( (*((_BYTE *)this + 216) & 0x10) == 0 || (v12 & 2) == 0 )
        {
          ++v32;
          v18 = v29;
LABEL_78:
          if ( v20 > 0 )
            ResourceFlagsFromHandle = (unsigned __int16)v20 | 0x80070000;
          else
            ResourceFlagsFromHandle = v20;
          goto LABEL_44;
        }
        v18 = v38;
        v12 = v31 & 0xFFFFFFFD;
        v10 = 0;
        v29 = v38;
        v30 = 0;
      }
      else
      {
        switch ( v22 )
        {
          case -1073741771:
            v18 = v29;
            if ( !v35 )
            {
              ResourceFlagsFromHandle = -2147024816;
              goto LABEL_43;
            }
            if ( v29 != 4 )
            {
              v10 = v30;
              goto LABEL_78;
            }
            break;
          case -1073741757:
            v10 = v30;
            if ( v30 )
            {
              v18 = v29;
              if ( (v12 & 0x10000) != 0 )
                v12 &= ~0x10000u;
              else
                ResourceFlagsFromHandle = -2147024864;
              goto LABEL_44;
            }
LABEL_63:
            v10 = 3;
            v30 = 3;
            goto LABEL_64;
          case -1073741638:
            ResourceFlagsFromHandle = -2144927732;
            goto LABEL_42;
          case -1073741565:
            if ( v35 )
            {
              v24 = _CreateFileWithSize(DstFileName, 1114112, 0, a4, 3u, 0x4000080u, 0LL, &hObject);
              if ( v24 < 0 )
              {
                v23 = RtlNtStatusToDosError(v24);
                v10 = v30;
                ResourceFlagsFromHandle = v23;
                if ( v23 > 0 )
LABEL_51:
                  ResourceFlagsFromHandle = (unsigned __int16)v23 | 0x80070000;
LABEL_64:
                v18 = v29;
                goto LABEL_44;
              }
              CloseHandle(hObject);
            }
            else
            {
              ResourceFlagsFromHandle = -2144927733;
            }
            goto LABEL_42;
          default:
            if ( v23 != 87 )
            {
              v10 = v30;
              if ( v23 > 0 )
                goto LABEL_51;
              ResourceFlagsFromHandle = v23;
              goto LABEL_64;
            }
            v18 = v29;
            if ( v29 != 4 )
            {
              v10 = v30;
              if ( (v12 & 2) != 0 )
                v12 &= ~2u;
              else
                ResourceFlagsFromHandle = -2147024809;
              goto LABEL_44;
            }
            break;
        }
        v12 = v31;
        v11 = v9 | 0x2000000;
        v10 = 0;
        v30 = 0;
        v18 = 3;
        v29 = 3;
      }
LABEL_44:
      v19 = ++v32;
      if ( ResourceFlagsFromHandle != 2555908 )
      {
        if ( v19 < 2 )
          goto LABEL_101;
        goto LABEL_46;
      }
    }
    if ( (*((_BYTE *)this + 216) & 0x10) != 0 && v29 == 4 )
    {
      v25 = hObject;
      v26 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      v27 = RtlNtStatusToDosError(v26);
      ResourceFlagsFromHandle = v27;
      if ( v27 > 0 )
        ResourceFlagsFromHandle = (unsigned __int16)v27 | 0x80070000;
      if ( ResourceFlagsFromHandle < 0 )
      {
        DeleteAndCloseFileByHandle(&hObject);
        goto LABEL_42;
      }
      if ( (v43 & 0x10) == 0 )
      {
        DeleteAndCloseFileByHandle(&hObject);
        v25 = hObject;
        v29 = 1;
        v12 &= ~2u;
      }
    }
    else
    {
      v25 = hObject;
    }
    if ( (*((_DWORD *)this + 54) & 0x4000) != 0
      && ((*((_BYTE *)this + 808) & 1) != 0 || (v34 & 4) == 0)
      && (NtQueryInformationFile(v25, &v45, FileInformation, 0x28u, FileBasicInformation) < 0 || (v43 & 0x4000) == 0) )
    {
      ResourceFlagsFromHandle = -2147018896;
      DeleteFileOrFolderAndCloseHandle(&hObject, DstFileName, *((_DWORD *)this + 54));
      v25 = hObject;
    }
    if ( ResourceFlagsFromHandle >= 0 )
    {
      ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(this, v25, (enum FSITEMRESOURCEFLAGS *)&v37);
      if ( ResourceFlagsFromHandle >= 0 )
      {
        v10 = v30;
        if ( v25 != (HANDLE)-1LL )
        {
          ResourceFlagsFromHandle = 0;
          *(_DWORD *)v41 = v37;
          *v39 = v25;
        }
        goto LABEL_64;
      }
      DeleteFileOrFolderAndCloseHandle(&hObject, DstFileName, *((_DWORD *)this + 54));
    }
LABEL_42:
    v18 = v29;
LABEL_43:
    v10 = v30;
    goto LABEL_44;
  }
LABEL_101:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileCreate_Stop);
  return (unsigned int)ResourceFlagsFromHandle;
}
