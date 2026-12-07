/*
 * XREFs of IopInitializeResourceMap
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     IopWriteResourceList
 *     MmInitializeMemoryLimits
 *     RtlCmEncodeMemIoResource
 *     RtlInitUnicodeString
 *     ZwClose
 */

void __fastcall IopInitializeResourceMap(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int i; // r14d
  __int64 k; // rcx
  _QWORD *v4; // rsi
  __int64 j; // rcx
  int v6; // ebx
  unsigned int v7; // r9d
  unsigned __int64 v8; // rdx
  int v9; // ecx
  ULONG v10; // r15d
  _DWORD *Pool2; // rax
  _DWORD *v12; // r12
  unsigned int v13; // r13d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // rdi
  ULONGLONG v15; // rbx
  ULONGLONG v16; // r15
  ULONG v17; // [rsp+30h] [rbp-79h]
  HANDLE Handle; // [rsp+38h] [rbp-71h] BYREF
  UNICODE_STRING v19; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING v20; // [rsp+50h] [rbp-59h] BYREF
  __int64 v21; // [rsp+60h] [rbp-49h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v23[22]; // [rsp+78h] [rbp-31h] BYREF
  __int16 v24; // [rsp+8Eh] [rbp-1Bh]
  char v25; // [rsp+92h] [rbp-17h]
  char v26; // [rsp+95h] [rbp-14h]
  __int16 v27; // [rsp+96h] [rbp-13h]
  char v28; // [rsp+98h] [rbp-11h]
  __int16 v29; // [rsp+9Ch] [rbp-Dh]

  v21 = a1;
  v1 = a1;
  Handle = 0LL;
  v20 = 0LL;
  DestinationString = 0LL;
  v19 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"System Resources");
  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        RtlInitUnicodeString(&v20, L"Reserved");
        RtlInitUnicodeString(&v19, L".Translated");
        for ( j = 0LL; (unsigned int)j < 0x31; j = (unsigned int)(j + 1) )
        {
          v23[j] = 0;
        }
        LOBYTE(v24) = 1;
        v25 = 1;
        v4 = MmInitializeMemoryLimits(v1, (__int64)v23);
        if ( !v4 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        RtlInitUnicodeString(&v20, L"Loader Reserved");
        RtlInitUnicodeString(&v19, L".Raw");
        for ( k = 0LL; (unsigned int)k < 0x31; k = (unsigned int)(k + 1) )
        {
          v23[k] = 0;
        }
        v23[3] = 1;
        v27 = 257;
        v23[6] = 1;
        v28 = 1;
        v29 = 257;
        v24 = 257;
        v25 = 1;
        v26 = 1;
        v4 = MmInitializeMemoryLimits(v1, (__int64)v23);
        if ( !v4 )
        {
          return;
        }
      }
    }
    else
    {
      RtlInitUnicodeString(&v20, L"Physical Memory");
      RtlInitUnicodeString(&v19, L".Translated");
      v4 = MmPhysicalMemoryBlock;
    }
    if ( !*(_DWORD *)v4 )
    {
      goto LABEL_17;
    }
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = v4[2 * v7 + 3] << 12;
      if ( v8 == (unsigned __int64)(unsigned int)(16 * LODWORD(v4[2 * v7 + 3])) << 8
        || v8 == (unsigned __int64)(unsigned int)(v4[2 * v7 + 3] >> 4) << 16
        || v8 == (v8 & 0xFFFFFFFF00000000uLL)
        || v8 <= 0xFFFFF000 )
      {
        ++v6;
      }
      else
      {
        do
        {
          v9 = v6;
          v8 -= 4294963200LL;
          ++v6;
        }
        while ( v8 > 0xFFFFF000 );
        v6 = v9 + (v8 != 0) + 1;
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)v4 );
    v10 = 20 * v6 + 20;
    v17 = v10;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, '  pP');
    v12 = Pool2;
    if ( !Pool2 )
    {
      if ( i )
      {
        ExFreePoolWithTag(v4, 0);
      }
      return;
    }
    *Pool2 = 1;
    v13 = 0;
    Pool2[4] = v6;
    v14 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(Pool2 + 5);
    if ( !*(_DWORD *)v4 )
    {
      goto LABEL_41;
    }
    do
    {
      v15 = v4[2 * v13 + 2] << 12;
      v16 = v4[2 * v13 + 3] << 12;
      if ( RtlCmEncodeMemIoResource(v14, 3u, v16, v15) >= 0 )
      {
        v14->ShareDisposition = 1;
LABEL_38:
        ++v14;
        goto LABEL_39;
      }
      while ( v16 > 0xFFFFF000 )
      {
        v14->u.Generic.Start.QuadPart = v15;
        v15 += 4294963200LL;
        *(_WORD *)&v14->Type = 259;
        v14->u.Generic.Length = -4096;
        ++v14;
        v16 -= 4294963200LL;
      }
      if ( v16 )
      {
        *(_WORD *)&v14->Type = 259;
        v14->u.Generic.Start.QuadPart = v15;
        v14->u.Generic.Length = v16;
        goto LABEL_38;
      }
LABEL_39:
      ++v13;
    }
    while ( v13 < *(_DWORD *)v4 );
    v10 = v17;
LABEL_41:
    if ( (int)IopCreateRegistryKeyEx(&Handle, 0LL, &CmRegistryMachineHardwareResourceMapName, 0x2001Fu, 1u, 0LL) >= 0 )
    {
      IopWriteResourceList(Handle, &DestinationString, &v20, &v19, v12, v10);
      ZwClose(Handle);
    }
    ExFreePoolWithTag(v12, 0);
LABEL_17:
    if ( i )
    {
      ExFreePoolWithTag(v4, 0);
    }
LABEL_19:
    v1 = v21;
  }
}
