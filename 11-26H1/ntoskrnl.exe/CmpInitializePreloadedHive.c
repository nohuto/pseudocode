/*
 * XREFs of CmpInitializePreloadedHive
 * Callers:
 *     CmpInitializePreloadedHives
 * Callees:
 *     __security_check_cookie
 *     CmpCreateHive
 *     CmpGetSystemRelativeRegistryHiveFilePath
 *     CmpLinkHiveToMaster
 *     CmpSetupLoggingState
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpInitializePreloadedHive(__int64 a1, __int64 a2)
{
  int v4; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v6; // r14
  int v7; // ecx
  const wchar_t *SystemRelativeRegistryHiveFilePath; // rbx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // ebx
  wchar_t *v13; // rax
  wchar_t *v14; // rsi
  int v15; // eax
  int v16; // eax
  bool v17; // zf
  int v18; // ecx
  int v19; // eax
  ULONG_PTR *v20; // rcx
  ULONG_PTR v21; // rax
  _BYTE v23[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v24; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v26; // [rsp+90h] [rbp-70h] BYREF
  _OWORD BugCheckParameter3[27]; // [rsp+A0h] [rbp-60h] BYREF
  char v28; // [rsp+250h] [rbp+150h] BYREF

  Destination = 0LL;
  memset_0(BugCheckParameter3, 0, sizeof(BugCheckParameter3));
  v4 = 4096;
  v24 = 0LL;
  v23[0] = 0;
  v26 = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '  MC');
  v6 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_41;
  }
  v7 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)&Destination.Length = 0x10000000LL;
  Destination.Buffer = Pool2;
  if ( (v7 & 0x80u) == 0 )
  {
    if ( (v7 & 0x36) != 0 )
    {
      RtlAppendUnicodeToString(&Destination, *(PCWSTR *)(a1 + 16));
      v9 = *(_DWORD *)(a1 + 24);
      if ( (v9 & 2) == 0 )
      {
        if ( (v9 & 4) != 0 )
        {
          v4 = 0x2000;
        }
        else
        {
          v4 = (v9 & 0x20) != 0 ? 0x200000 : 1;
        }
      }
    }
    else
    {
      RtlAppendUnicodeToString(&Destination, L"\\SystemRoot\\System32\\Config\\");
      RtlAppendUnicodeToString(&Destination, *(PCWSTR *)(a1 + 16));
      v4 = 0x4000;
    }
  }
  else
  {
    SystemRelativeRegistryHiveFilePath = CmpGetSystemRelativeRegistryHiveFilePath(*(const wchar_t **)(a1 + 16));
    RtlAppendUnicodeToString(&Destination, L"\\DriverStore\\Nodes\\");
    RtlAppendUnicodeToString(&Destination, *(PCWSTR *)(a1 + 48));
    RtlAppendUnicodeToString(&Destination, SystemRelativeRegistryHiveFilePath);
    v4 = 0x400000;
    if ( (*(_DWORD *)(a1 + 24) & 0x10) != 0 && (!CmStateSeparationEnabled || !CmStateSeparationDevMode) )
    {
      v4 = 4194305;
    }
  }
  v10 = *(_DWORD *)(a1 + 24);
  v11 = v4 | 0x1000000;
  if ( (v10 & 0x100) == 0 )
  {
    v11 = v4;
  }
  v12 = v11 | 0x4000000;
  if ( (v10 & 0x200) == 0 )
  {
    v12 = v11;
  }
  v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination.Length + 2LL, '  MC');
  v14 = v13;
  if ( !v13 )
  {
LABEL_41:
    KeBugCheckEx(0x74u, 3uLL, 4uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  memmove(v13, Destination.Buffer, Destination.Length);
  ExFreePoolWithTag(v6, 0);
  v14[(unsigned __int64)Destination.Length >> 1] = 0;
  Destination.Buffer = v14;
  Destination.MaximumLength = Destination.Length + 2;
  v15 = CmpCreateHive(
          &v24,
          (HANDLE)1,
          (*(_DWORD *)(a1 + 24) & 8) != 0 ? 274 : 18,
          2u,
          *(_QWORD *)(a1 + 32),
          0LL,
          (__int64)&Destination,
          5832712,
          0LL,
          0LL,
          a1,
          (__int64)v23,
          (__int64)BugCheckParameter3);
  if ( v15 < 0 )
  {
    KeBugCheckEx(0x74u, 3uLL, 5uLL, (ULONG_PTR)BugCheckParameter3, v15);
  }
  CmpSetupLoggingState(v24, (unsigned int *)(a1 + 64));
  RtlInitUnicodeString((PUNICODE_STRING)(v24 + 1832), v14);
  *(_DWORD *)(v24 + 160) |= v12 | 0x400;
  if ( v23[0] == 1 )
  {
    *(_DWORD *)(v24 + 160) |= 0x800u;
  }
  if ( BYTE4(NlsMbOemCodePageTag) )
  {
    *(_DWORD *)(v24 + 160) |= 0x8000u;
  }
  v16 = *(_DWORD *)(a1 + 24);
  if ( (v16 & 0x80u) == 0 )
  {
    if ( !CmStateSeparationEnabled || CmStateSeparationDevMode )
    {
      goto LABEL_33;
    }
    v17 = (v16 & 0x20) == 0;
  }
  else
  {
    if ( (v16 & 0x10) == 0 )
    {
      goto LABEL_33;
    }
    if ( !CmStateSeparationEnabled )
    {
LABEL_32:
      *(_DWORD *)(v24 + 160) |= 0x8000u;
      goto LABEL_33;
    }
    v17 = CmStateSeparationDevMode == 0;
  }
  if ( v17 )
  {
    goto LABEL_32;
  }
LABEL_33:
  v18 = *(_DWORD *)(*(_QWORD *)(v24 + 64) + 4088LL);
  CmpBootType = v18;
  if ( !CmSelfHeal )
  {
    BYTE2(NlsMbOemCodePageTag) = 0;
    if ( (v18 & 4) != 0 )
    {
      KeBugCheckEx(0x74u, 3uLL, 6uLL, v24, 0LL);
    }
  }
  *(_QWORD *)&v26.Length = 0x800000LL;
  v26.Buffer = (wchar_t *)&v28;
  RtlAppendUnicodeToString(&v26, L"\\REGISTRY\\");
  RtlAppendUnicodeToString(&v26, *(PCWSTR *)(a1 + 56));
  RtlAppendUnicodeToString(&v26, L"\\");
  RtlAppendUnicodeToString(&v26, *(PCWSTR *)(a1 + 48));
  v19 = CmpLinkHiveToMaster(&v26.Length, 0LL, v24, 0, 0x200u, 0, 0LL, a2, 0LL, 0LL, 1, BugCheckParameter3);
  if ( v19 < 0 )
  {
    KeBugCheckEx(0x74u, 3uLL, 7uLL, v24, v19);
  }
  v20 = (ULONG_PTR *)qword_140EFC7E8;
  if ( *(__int64 **)qword_140EFC7E8 != &CmpPreloadedHivesList )
  {
    __fastfail(3u);
  }
  v21 = v24 + 1624;
  *(_QWORD *)(v24 + 1624) = &CmpPreloadedHivesList;
  *(_QWORD *)(v21 + 8) = v20;
  *v20 = v21;
  qword_140EFC7E8 = v21;
  return 0LL;
}
