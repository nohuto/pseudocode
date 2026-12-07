/*
 * XREFs of BiResolveLocate
 * Callers:
 *     BiConvertRegistryDataToElement
 * Callees:
 *     __security_check_cookie
 *     BiEnumerateDiskPartitions
 *     BiGetBcdDeviceType
 *     BiGetCurrentBootEntryIdentifier
 *     BiGetLocateTarget
 *     BiGetObjectIdentifier
 *     BiGetPhysicalDiskNumber
 *     BiLogMessage
 *     BiTranslateSymbolicLink
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     memmove
 *     memset_0
 *     SyspartEnumerateDisks
 */

__int64 __fastcall BiResolveLocate(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int *a4)
{
  void *v7; // r14
  __int64 v8; // rdi
  void *v9; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int ObjectIdentifier; // ebx
  NTSTATUS v14; // eax
  __int64 v15; // rax
  int v16; // ebx
  unsigned int v17; // edi
  PVOID Pool2; // rax
  __int64 v19; // r8
  const wchar_t *v21; // rax
  int LocateTarget; // eax
  const wchar_t *BcdDeviceType; // rax
  int PhysicalDiskNumber; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  void *v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 Buf2; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[112]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  void *v35; // [rsp+D8h] [rbp-28h]
  char v36; // [rsp+E0h] [rbp-20h]
  char v37; // [rsp+E1h] [rbp-1Fh]
  GUID Buf1; // [rsp+F0h] [rbp-10h] BYREF

  HIDWORD(v27) = 0;
  LOBYTE(v27) = 0;
  v29 = 0LL;
  Src = 0LL;
  Buf2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Buf1 = 0LL;
  v9 = 0LL;
  memset_0(v31, 0, 0x98uLL);
  v11 = *(_DWORD *)(a1 + 24);
  if ( !v11 )
  {
    goto LABEL_27;
  }
  if ( !a2 )
  {
    goto LABEL_26;
  }
  v8 = a1 + v11;
  if ( !v8 )
  {
LABEL_27:
    LocateTarget = BiGetLocateTarget((void *)a2, a1, &v29, (char *)&v27);
    ObjectIdentifier = LocateTarget;
    if ( LocateTarget < 0 )
    {
      BiLogMessage(2LL, (__int64)L"BiResolveLocate: Failed to get locate target %x", (unsigned int)LocateTarget);
      v7 = v29;
      goto LABEL_18;
    }
    if ( v8 )
    {
      BcdDeviceType = BiGetBcdDeviceType(*(_DWORD *)v8);
    }
    else
    {
      BcdDeviceType = L"none";
    }
    v7 = v29;
    BiLogMessage(2LL, (__int64)L"BiResolveLocate: LOCATE=[%ws] ParentType: %ws", (__int64)v29, BcdDeviceType, v27);
    v34 = v8;
    v33 = a3;
    v32 = a4;
    v35 = v7;
    if ( v8 )
    {
      if ( *(_DWORD *)v8 != 3 )
      {
        PhysicalDiskNumber = BiGetPhysicalDiskNumber((PCWSTR)(v8 + 20), (_DWORD *)&v27 + 1);
        ObjectIdentifier = PhysicalDiskNumber;
        if ( PhysicalDiskNumber < 0 )
        {
          BiLogMessage(
            4LL,
            (__int64)L"BiResolveLocate: Failed to resolve disk number for %ws. Status %x",
            v8 + 20,
            (unsigned int)PhysicalDiskNumber);
          goto LABEL_18;
        }
        v26 = BiEnumerateDiskPartitions(HIDWORD(v27), v25, (__int64)v31);
        goto LABEL_39;
      }
      v36 = 1;
    }
    v26 = SyspartEnumerateDisks((__int64)BiResolveLocateFileCallback, (__int64)v31);
LABEL_39:
    ObjectIdentifier = v26;
    if ( v26 < 0 )
    {
      goto LABEL_18;
    }
    if ( !v37 )
    {
      ObjectIdentifier = -1073741275;
      goto LABEL_18;
    }
    goto LABEL_15;
  }
  v12 = *(_DWORD *)v8;
  if ( *(_DWORD *)v8 != 12 )
  {
    if ( v12 - 2 > 1 )
    {
      ObjectIdentifier = -1073741637;
      v21 = BiGetBcdDeviceType(v12);
      BiLogMessage(
        4LL,
        (__int64)L"BiResolveLocate: Unsupported parent device type %ws. Status: %x",
        (__int64)v21,
        3221225659LL);
      BiLogMessage(3LL, (__int64)L"BiResolveLocate: Status: %x", 3221225659LL);
      return (unsigned int)ObjectIdentifier;
    }
    goto LABEL_27;
  }
  if ( (a2 & 1) != 0 )
  {
    goto LABEL_26;
  }
  ObjectIdentifier = BiGetObjectIdentifier(a2, &Buf1);
  if ( ObjectIdentifier < 0 || (ObjectIdentifier = BiGetCurrentBootEntryIdentifier(&Buf2), ObjectIdentifier < 0) )
  {
LABEL_22:
    BiLogMessage(3LL, (__int64)L"BiResolveLocate: Status: %x", (unsigned int)ObjectIdentifier);
    return (unsigned int)ObjectIdentifier;
  }
  if ( memcmp(&Buf1, &Buf2, 0x10uLL) )
  {
LABEL_26:
    ObjectIdentifier = -1073741637;
    BiLogMessage(3LL, (__int64)L"BiResolveLocate: Status: %x", 3221225659LL);
    return (unsigned int)ObjectIdentifier;
  }
  v14 = BiTranslateSymbolicLink(L"\\Device\\BootDevice", (wchar_t **)&Src);
  v9 = Src;
  ObjectIdentifier = v14;
  if ( v14 < 0 )
  {
    goto LABEL_16;
  }
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( *((_WORD *)Src + v15) );
  v16 = 2 * v15;
  v17 = 2 * v15 + 22;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v17, 'KDCB');
  *(_QWORD *)a3 = Pool2;
  if ( !Pool2 )
  {
    ObjectIdentifier = -1073741801;
    goto LABEL_16;
  }
  memset_0(Pool2, 0, (unsigned int)(v16 + 22));
  **(_DWORD **)a3 = 2;
  memmove((void *)(*(_QWORD *)a3 + 20LL), v9, (unsigned int)(v16 + 2));
  *a4 = v17;
  BiLogMessage(2LL, (__int64)L"BiResolveLocate: {current} entry MEMDISK device resolved", v19);
LABEL_15:
  ObjectIdentifier = 0;
LABEL_16:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
LABEL_18:
  if ( v7 && (_BYTE)v27 )
  {
    ExFreePoolWithTag(v7, 'KDCB');
  }
  if ( ObjectIdentifier < 0 )
  {
    goto LABEL_22;
  }
  return (unsigned int)ObjectIdentifier;
}
