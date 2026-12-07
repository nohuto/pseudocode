/*
 * XREFs of BiUpdateBcdObject
 * Callers:
 *     BiBindEfiEntries
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiAreBootEntriesEqual
 *     BiCreateMergedBootEntry
 *     BiDeleteElement
 *     BiGetDeviceFromEfiPath
 *     BiGetFilePathFromEfiPath
 *     BiGetRegistryValue
 *     BiLogMessage
 *     BiModifyBootEntry
 *     BiSaveFirmwareVariable
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 */

__int64 __fastcall BiUpdateBcdObject(void *a1, const GUID *a2)
{
  ULONG *v3; // rdi
  void *v4; // r12
  void *v5; // r15
  PBOOT_ENTRY v6; // rsi
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  HANDLE v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  _WORD *v12; // r13
  SIZE_T v13; // rbx
  NTSTATUS ElementData; // eax
  __int64 v15; // rax
  _DWORD *v16; // r13
  char *v18; // rbx
  int v19; // eax
  ULONG v20; // eax
  BCD_FLAGS v21; // r8d
  PVOID Pool2; // rax
  BCD_FLAGS v23; // r8d
  BCD_FLAGS v24; // r8d
  int v25; // eax
  __int64 v26; // rdx
  ULONG BufferSize; // [rsp+30h] [rbp-89h] BYREF
  ULONG v28; // [rsp+34h] [rbp-85h] BYREF
  ULONG v29; // [rsp+38h] [rbp-81h] BYREF
  ULONG v30; // [rsp+3Ch] [rbp-7Dh] BYREF
  PVOID Buffer; // [rsp+40h] [rbp-79h] BYREF
  void *Source2; // [rsp+48h] [rbp-71h] BYREF
  PBOOT_ENTRY BootEntry; // [rsp+50h] [rbp-69h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h] BYREF
  HANDLE BcdObjectHandle; // [rsp+60h] [rbp-59h] BYREF
  const GUID *v36; // [rsp+68h] [rbp-51h]
  __int64 v37; // [rsp+70h] [rbp-49h]
  char *v38; // [rsp+78h] [rbp-41h]
  char v39; // [rsp+80h] [rbp-39h] BYREF

  v36 = a2;
  v37 = 5111808LL;
  v29 = 0;
  v30 = 0;
  v3 = *(ULONG **)a2[2].Data4;
  v4 = 0LL;
  Buffer = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 0LL;
  Source2 = 0LL;
  v28 = 0;
  BcdObjectHandle = 0LL;
  BufferSize = 0;
  BootEntry = 0LL;
  v38 = &v39;
  v7 = BcdOpenObject(a1, a2 + 1, &BcdObjectHandle);
  v9 = BcdObjectHandle;
  v10 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  if ( (a2[3].Data1 & 2) != 0 )
  {
    if ( (int)BiGetRegistryValue(
                (unsigned __int64)BcdObjectHandle,
                L"FirmwareVariable",
                L"Description",
                3u,
                &Source2,
                &v28) >= 0
      && (v20 = v3[1], v20 == v28) )
    {
      v4 = Source2;
      if ( RtlCompareMemory(v3, Source2, v20) == v20 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v4 = Source2;
    }
  }
  v10 = BiSaveFirmwareVariable((unsigned __int64)v9, v8, v3, v3[1]);
  if ( v10 >= 0 )
  {
    a2[3].Data1 |= 2u;
LABEL_5:
    v11 = -1LL;
    v12 = (_WORD *)((char *)v3 + v3[4]);
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v13 = (unsigned int)(2 * v11 + 2);
    ElementData = BcdGetElementData(v9, 0x12000004u, 0LL, &BufferSize);
    if ( ElementData == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, BufferSize, 'KDCB');
      v5 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_45;
      }
      ElementData = BcdGetElementData(v9, 0x12000004u, Pool2, &BufferSize);
    }
    if ( ElementData >= 0 )
    {
      if ( !v5 )
      {
        goto LABEL_45;
      }
      if ( BufferSize != (_DWORD)v13 )
      {
LABEL_44:
        BiLogMessage(1LL, (__int64)L"BiUpdateObject: Updating descriptions %ws %ws", (__int64)v5, v12);
LABEL_46:
        BiDeleteElement((unsigned __int64)v9, 0x12000004u);
        BcdSetElementDataWithFlags(v9, 0x12000004u, v24, v12, v13);
LABEL_12:
        v15 = v3[5];
        if ( *(ULONG *)((char *)v3 + v15 + 8) == 4 )
        {
          v18 = (char *)v3 + v15;
          if ( (int)BiGetDeviceFromEfiPath((char *)v3 + v15 + 12, &Buffer, &v29) >= 0 )
          {
            BiDeleteElement((unsigned __int64)v9, 0x11000001u);
            v16 = Buffer;
            BcdSetElementDataWithFlags(v9, 0x11000001u, v21, Buffer, v29);
          }
          else
          {
            v16 = Buffer;
          }
          if ( (int)BiGetFilePathFromEfiPath((__int64)(v18 + 12), &P, &v30) >= 0 )
          {
            BiDeleteElement((unsigned __int64)v9, 0x12000002u);
            BcdSetElementDataWithFlags(v9, 0x12000002u, v23, P, v30);
          }
          v19 = BiCreateMergedBootEntry(v3, 0LL, v16, 0LL, &BootEntry);
          v6 = BootEntry;
          if ( v19 >= 0 && !BiAreBootEntriesEqual(v3, BootEntry) )
          {
            BiLogMessage(2LL, (__int64)L"Updating BootEntry: %d '%ws'", v3[2], (char *)v3 + v3[4]);
            v25 = BiModifyBootEntry(v6);
            v10 = v25;
            if ( v25 < 0 )
            {
              goto LABEL_15;
            }
            v10 = BiSaveFirmwareVariable((unsigned __int64)v9, v26, v6, v6->Length);
            if ( v10 < 0 )
            {
              goto LABEL_15;
            }
            ExFreePoolWithTag(v3, 'KDCB');
            *(_QWORD *)v36[2].Data4 = v6;
            v6 = 0LL;
          }
        }
        else
        {
          v16 = Buffer;
        }
        v10 = 0;
LABEL_15:
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 'KDCB');
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 'KDCB');
        }
        goto LABEL_19;
      }
      if ( RtlCompareMemory(v12, v5, v13) == v13 )
      {
        goto LABEL_12;
      }
    }
    if ( v5 )
    {
      goto LABEL_44;
    }
LABEL_45:
    BiLogMessage(1LL, (__int64)L"BiUpdateObject: Updating descriptions %ws %ws", (__int64)L"<NULL>", v12);
    goto LABEL_46;
  }
LABEL_19:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
LABEL_21:
  if ( v9 )
  {
    BcdCloseObject(v9);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  return (unsigned int)v10;
}
