/*
 * XREFs of CMFSystemThreadRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CMFCreateSecurityDescriptor
 *     CMFGetFileSizeEx
 *     CMFGetLargePageSectionSize
 *     CMFReadCompressedSegment
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateEvent
 *     ZwCreateSection
 *     ZwMapViewOfSection
 *     ZwOpenFile
 *     ZwReadFile
 *     ZwUnmapViewOfSection
 *     ZwWaitForSingleObject
 */

void __fastcall CMFSystemThreadRoutine(__int64 a1)
{
  PVOID v2; // r12
  int v3; // eax
  __int64 *Pool2; // r13
  int v5; // edi
  __int64 v6; // rbx
  ULONG Length; // r14d
  HANDLE v8; // r14
  __int64 *v9; // r15
  _KEVENT *v10; // rcx
  NTSTATUS v11; // eax
  bool v12; // sf
  int v13; // eax
  ULONG_PTR LowPart; // rbx
  LARGE_INTEGER *p_SectionOffset; // r14
  PVOID v16; // r15
  ULONG v17; // eax
  _QWORD *v18; // rax
  ULONG OpenOptions; // [rsp+28h] [rbp-D8h]
  char v20; // [rsp+50h] [rbp-B0h]
  PVOID v21; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-A0h] BYREF
  void *v23; // [rsp+68h] [rbp-98h]
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE SectionHandle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Object; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t pszDest[264]; // [rsp+100h] [rbp+0h] BYREF

  MaximumSize.QuadPart = 0LL;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  v2 = 0LL;
  v34 = 0LL;
  Handle = 0LL;
  FileHandle = 0LL;
  v21 = 0LL;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !a1 )
  {
    return;
  }
  v3 = *(_DWORD *)(a1 + 48);
  Pool2 = 0LL;
  v23 = 0LL;
  switch ( v3 )
  {
    case 16:
      v5 = RtlStringCchPrintfW(
             pszDest,
             0x104uLL,
             L"%s\\rc%04u\\rescache.dir",
             L"\\SystemRoot\\Rescache",
             *(_DWORD *)(a1 + 4));
      if ( (unsigned int)v5 >> 30 == 3 )
      {
        goto LABEL_44;
      }
      v6 = 0x52494443534552LL;
      goto LABEL_14;
    case 32:
      Length = 4192;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1060uLL, 'cmfP');
      if ( Pool2 )
      {
        v5 = RtlStringCchPrintfW(
               pszDest,
               0x104uLL,
               L"%s\\rc%04u\\segment%u.cmf",
               L"\\SystemRoot\\Rescache",
               *(_DWORD *)(a1 + 4),
               *(_DWORD *)(a1 + 28));
        if ( (unsigned int)v5 >> 30 == 3 )
        {
          goto LABEL_44;
        }
        v9 = Pool2;
        v6 = 0x47455343534552LL;
        goto LABEL_15;
      }
      v5 = -1073741801;
      break;
    case 256:
      v5 = RtlStringCchPrintfW(
             pszDest,
             0x104uLL,
             L"%s\\rc%04u\\rescache.hit",
             L"\\SystemRoot\\Rescache",
             *(_DWORD *)(a1 + 4));
      if ( (unsigned int)v5 >> 30 == 3 )
      {
        goto LABEL_44;
      }
      v6 = 0x54494843534552LL;
LABEL_14:
      v9 = &v34;
      Length = 8;
LABEL_15:
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = ZwOpenFile(
             &FileHandle,
             0xC0000000,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             0);
      if ( (unsigned int)v5 >> 30 == 3 )
      {
        FileHandle = 0LL;
LABEL_17:
        v8 = 0LL;
LABEL_18:
        v2 = v21;
        goto LABEL_19;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = ZwCreateEvent(&Handle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      if ( (unsigned int)v5 >> 30 != 3 )
      {
        SectionOffset.QuadPart = 0LL;
        v5 = ZwReadFile(FileHandle, Handle, 0LL, 0LL, &IoStatusBlock, v9, Length, &SectionOffset, 0LL);
        if ( v5 >= 0 )
        {
          v11 = ZwWaitForSingleObject(Handle, 0, 0LL);
          v5 = v11;
          if ( v11 )
          {
            v8 = 0LL;
            v12 = v11 < 0;
            goto LABEL_40;
          }
          if ( *v9 == v6 )
          {
            v13 = *(_DWORD *)(a1 + 48);
            v20 = 0;
            if ( v13 == 32 && *((_DWORD *)Pool2 + 19) )
            {
              *(_DWORD *)(a1 + 24) |= 4u;
              v20 = 1;
              *(_BYTE *)(a1 + 12) = 1;
            }
            if ( *(_BYTE *)(a1 + 12) )
            {
              SectionOffset.QuadPart = 0LL;
              if ( v13 == 16 || v13 == 256 )
              {
                v5 = CMFGetFileSizeEx(FileHandle, &SectionOffset);
                if ( (unsigned int)v5 >> 30 == 3 )
                {
                  goto LABEL_44;
                }
                LowPart = SectionOffset.LowPart;
              }
              else
              {
                LowPart = *((unsigned int *)Pool2 + 8);
                SectionOffset.LowPart = *((_DWORD *)Pool2 + 8);
              }
              Object = 0LL;
              if ( (int)CMFGetLargePageSectionSize(&SectionOffset, (__int64)&MaximumSize) < 0 || *(int *)a1 >= 0 )
              {
                *(_DWORD *)a1 &= ~0x80000000;
                p_SectionOffset = &SectionOffset;
                ViewSize = LowPart;
              }
              else
              {
                p_SectionOffset = &MaximumSize;
                ViewSize = MaximumSize.LowPart;
              }
            }
            else
            {
              LowPart = 0LL;
              Object = FileHandle;
              p_SectionOffset = 0LL;
            }
            if ( *(_DWORD *)(a1 + 48) != 256 )
            {
              v5 = CMFCreateSecurityDescriptor(&v21, 0LL);
              if ( (unsigned int)v5 >> 30 == 3 )
              {
                goto LABEL_17;
              }
            }
            v16 = v21;
            while ( 1 )
            {
              OpenOptions = *(_DWORD *)a1;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              ObjectAttributes.ObjectName = 0LL;
              ObjectAttributes.SecurityDescriptor = v16;
              ObjectAttributes.SecurityQualityOfService = 0LL;
              v5 = ZwCreateSection(&SectionHandle, 6u, &ObjectAttributes, p_SectionOffset, 4u, OpenOptions, Object);
              if ( v5 >= 0 )
              {
                break;
              }
              if ( !*(_BYTE *)(a1 + 12) || (v17 = *(_DWORD *)a1, *(int *)a1 >= 0) )
              {
                SectionHandle = 0LL;
                goto LABEL_17;
              }
              ViewSize = LowPart;
              *(_DWORD *)a1 = v17 & 0x7FFFFFFF;
              p_SectionOffset = &SectionOffset;
            }
            Object = 0LL;
            v5 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
            if ( (unsigned int)v5 >> 30 == 3 )
            {
              goto LABEL_17;
            }
            v8 = Object;
            if ( *(_BYTE *)(a1 + 12) )
            {
              BaseAddress = 0LL;
              SectionOffset.QuadPart = 0LL;
              v5 = ZwMapViewOfSection(
                     SectionHandle,
                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                     &BaseAddress,
                     0LL,
                     0LL,
                     &SectionOffset,
                     &ViewSize,
                     ViewUnmap,
                     0x400000u,
                     4u);
              if ( (unsigned int)v5 >> 30 == 3 )
              {
                BaseAddress = 0LL;
                goto LABEL_18;
              }
              if ( v20 )
              {
                *((_DWORD *)Pool2 + 19) = 0;
                v5 = CMFReadCompressedSegment(FileHandle, (char *)BaseAddress, LowPart, Pool2);
                if ( v5 < 0 )
                {
                  goto LABEL_18;
                }
              }
              else
              {
                SectionOffset.QuadPart = 0LL;
                v5 = ZwReadFile(FileHandle, Handle, 0LL, 0LL, &IoStatusBlock, BaseAddress, LowPart, &SectionOffset, 0LL);
                if ( v5 < 0 )
                {
                  goto LABEL_18;
                }
                v5 = ZwWaitForSingleObject(Handle, 0, 0LL);
                v12 = v5 < 0;
                if ( v5 )
                {
LABEL_40:
                  v2 = v21;
                  if ( !v12 )
                  {
                    v5 = -1073741823;
                  }
                  goto LABEL_19;
                }
              }
              ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
              BaseAddress = 0LL;
            }
            v18 = *(_QWORD **)(a1 + 40);
            if ( v18 )
            {
              *v18 = v8;
              v8 = 0LL;
              if ( *(_DWORD *)(a1 + 48) == 16 && CMFCacheIndex == 10000 )
              {
                CMFFlagsCache |= *(_DWORD *)(a1 + 24) & 0xF;
                CMFCacheIndex = *(_DWORD *)(a1 + 4);
              }
            }
            goto LABEL_18;
          }
          v5 = -1073700864;
        }
      }
LABEL_44:
      v8 = v23;
      goto LABEL_18;
    default:
      v5 = -1073741811;
      break;
  }
  v8 = 0LL;
LABEL_19:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( BaseAddress )
  {
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v10 = *(_KEVENT **)(a1 + 16);
  *(_DWORD *)(a1 + 36) = v5;
  if ( v10 )
  {
    KeSetEvent(v10, 1, 0);
  }
}
