/*
 * XREFs of LdrpHandleTlsData
 * Callers:
 *     LdrpDoPostSnapWork
 * Callees:
 *     __security_check_cookie
 *     LdrpAllocateTlsEntry
 *     LdrpFindTlsEntry
 *     LdrpGenericExceptionFilter
 *     LdrpGetNewTlsVector
 *     LdrpQueueDeferredTlsData
 *     memmove
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlImageNtHeaderEx
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpHandleTlsData(__int64 a1)
{
  _WORD *v1; // r15
  unsigned int v2; // esi
  unsigned __int64 v3; // rdi
  char *v4; // r14
  char v5; // bl
  char v6; // bl
  NTSTATUS v7; // edx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rdx
  __int64 v10; // rbx
  void *v11; // r14
  _DWORD *Heap_0; // r13
  int v13; // r12d
  int *v14; // r8
  unsigned int v15; // eax
  _IMAGE_NT_HEADERS64 *v16; // r9
  char v17; // cl
  unsigned int v18; // edi
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // r15
  int v22; // eax
  PVOID v23; // rax
  void *v24; // r14
  _QWORD *v25; // rbx
  __int64 v26; // rcx
  _DWORD *v27; // rax
  int v29; // ebx
  __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // r8
  void *v33; // r8
  _DWORD *NewTlsVector; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdi
  unsigned __int64 v37; // rax
  SIZE_T v38; // r8
  int v39; // edi
  int v40; // eax
  _UNKNOWN **TlsEntry; // rax
  _UNKNOWN **v42; // r9
  _UNKNOWN ***v43; // rax
  _QWORD *v44; // rcx
  int v45; // eax
  _BYTE *v46; // rdx
  char v47; // [rsp+30h] [rbp-E8h]
  char v48[3]; // [rsp+31h] [rbp-E7h] BYREF
  ULONG Size; // [rsp+34h] [rbp-E4h] BYREF
  unsigned int SizeOfBitMap; // [rsp+38h] [rbp-E0h]
  ULONG v51; // [rsp+3Ch] [rbp-DCh]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-D8h] BYREF
  unsigned int v53; // [rsp+48h] [rbp-D0h]
  int v54; // [rsp+4Ch] [rbp-CCh]
  _WORD *v55; // [rsp+50h] [rbp-C8h]
  void *v56; // [rsp+58h] [rbp-C0h]
  int v57; // [rsp+60h] [rbp-B8h]
  unsigned int v58; // [rsp+64h] [rbp-B4h]
  __int64 v59; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE *v60; // [rsp+70h] [rbp-A8h]
  __int64 v61; // [rsp+78h] [rbp-A0h]
  int *v62; // [rsp+80h] [rbp-98h]
  PVOID v63; // [rsp+88h] [rbp-90h]
  __int64 v64; // [rsp+90h] [rbp-88h]
  _IMAGE_NT_HEADERS64 *v65; // [rsp+98h] [rbp-80h]
  __int64 v66; // [rsp+A0h] [rbp-78h]
  _QWORD *v67; // [rsp+A8h] [rbp-70h]
  _DWORD *v68; // [rsp+B0h] [rbp-68h]
  _BYTE ProcessInformation[32]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-40h]

  v1 = (_WORD *)a1;
  v55 = (_WORD *)a1;
  v66 = a1;
  v2 = 0;
  v59 = 0LL;
  v48[0] = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v70 = 0LL;
  Size = 0;
  if ( !LdrpActiveThreadCount || *(_DWORD *)(a1 + 268) == 9 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(a1 + 48);
  OutHeaders = 0LL;
  v4 = 0LL;
  v5 = v3 & 1;
  if ( (v3 & 2) != 0 || (v3 & 1) != 0 )
  {
    v3 &= 0xFFFFFFFFFFFFFFFCuLL;
    v6 = v5 ^ 1;
  }
  else
  {
    v6 = 1;
  }
  v7 = RtlImageNtHeaderEx(1u, (PVOID)v3, 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    Magic = OutHeaders->OptionalHeader.Magic;
    if ( Magic != 267 )
    {
      if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 9 )
      {
        VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[9].VirtualAddress;
        if ( !(_DWORD)VirtualAddress )
        {
          v7 = STATUS_NOT_IMPLEMENTED;
          goto LABEL_13;
        }
        Size = OutHeaders->OptionalHeader.DataDirectory[9].Size;
        if ( !v6 && (unsigned int)VirtualAddress >= OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v4 = (char *)RtlAddressInSectionTable(OutHeaders, (PVOID)v3, VirtualAddress);
          v45 = 0;
          if ( !v4 )
          {
            v45 = -1073741811;
          }
          v7 = v45;
          goto LABEL_13;
        }
LABEL_12:
        v4 = (char *)(v3 + VirtualAddress);
        v7 = 0;
        goto LABEL_13;
      }
LABEL_78:
      v7 = STATUS_INVALID_PARAMETER;
      goto LABEL_13;
    }
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) <= 9 )
    {
      goto LABEL_78;
    }
    VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[7].VirtualAddress;
    if ( !(_DWORD)VirtualAddress )
    {
      v7 = STATUS_NOT_IMPLEMENTED;
      goto LABEL_13;
    }
    Size = OutHeaders->OptionalHeader.DataDirectory[7].Size;
    if ( v6 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
    {
      goto LABEL_12;
    }
    v4 = (char *)RtlAddressInSectionTable(OutHeaders, (PVOID)v3, VirtualAddress);
    v40 = 0;
    if ( !v4 )
    {
      v40 = -1073741811;
    }
    v7 = v40;
  }
LABEL_13:
  v10 = 0LL;
  if ( v7 >= 0 )
  {
    v10 = (__int64)v4;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = 0LL;
  v56 = 0LL;
  v64 = 0LL;
  RtlAcquireSRWLockExclusive(&LdrpTlsLock);
  if ( LdrpActiveThreadCount != 1 )
  {
    v62 = 0LL;
    v37 = 24LL * (unsigned int)LdrpActiveThreadCount;
    if ( is_mul_ok((unsigned int)LdrpActiveThreadCount, 0x18uLL) )
    {
      v60 = 0LL;
      v38 = v37 + 16;
      if ( v37 + 16 < v37 )
      {
        v39 = -1073741675;
        v38 = -1LL;
      }
      else
      {
        v39 = 0;
      }
      if ( v39 >= 0 )
      {
        Heap_0 = RtlAllocateHeap_0(LdrpTlsHeap, NtdllBaseTag + 786432, v38);
        v60 = Heap_0;
        if ( !Heap_0 )
        {
          v39 = -1073741801;
        }
        if ( v39 >= 0 )
        {
          goto LABEL_18;
        }
      }
    }
    else
    {
      v39 = -1073741675;
    }
    RtlReleaseSRWLockExclusive(&LdrpTlsLock);
    return (unsigned int)v39;
  }
  Heap_0 = ProcessInformation;
  v60 = ProcessInformation;
LABEL_18:
  SizeOfBitMap = LdrpTlsBitmap.SizeOfBitMap;
  v13 = LdrpAllocateTlsEntry(v10, (__int64)v1, &Size, v48, &v59);
  if ( v13 >= 0 )
  {
    v68 = Heap_0;
    v14 = Heap_0 + 2;
    v62 = Heap_0 + 2;
    Heap_0[2] = LdrpActiveThreadCount;
    v47 = v48[0];
    if ( v48[0] )
    {
      Heap_0[1] = 1;
      Heap_0[3] = SizeOfBitMap;
      SizeOfBitMap = LdrpTlsBitmap.SizeOfBitMap;
      v51 = Size;
    }
    else
    {
      Heap_0[1] = 0;
      v51 = Size;
      Heap_0[3] = Size;
    }
    v61 = v59;
    v15 = *(_DWORD *)(v59 + 52);
    v16 = (_IMAGE_NT_HEADERS64 *)(*(_QWORD *)(v59 + 24) - *(_QWORD *)(v59 + 16));
    OutHeaders = v16;
    v17 = ((v15 >> 20) & 0xF) - 1;
    if ( (v15 & 0xF00000) == 0 )
    {
      v17 = (v15 >> 20) & 0xF;
    }
    v18 = 1 << v17;
    if ( (unsigned int)(1 << v17) < 0x10 )
    {
      v18 = 16;
    }
    v19 = v18;
    v58 = v18;
    v20 = v18 - 1;
    v57 = v20;
    v65 = v16;
    LODWORD(v21) = 0;
    v53 = v20;
    while ( 1 )
    {
      v54 = v21;
      v22 = *v14;
      if ( (unsigned int)v21 >= *v14 )
      {
        *Heap_0 = 0;
        v13 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTlsInformation, Heap_0, 24 * v22 + 16);
        goto LABEL_32;
      }
      v23 = RtlAllocateHeap_0(LdrpTlsHeap, NtdllBaseTag + 786432, (SIZE_T)&v16->Signature + v20 + 1);
      v24 = v23;
      v63 = v23;
      if ( !v23 )
      {
        v13 = -1073741801;
        goto LABEL_32;
      }
      v25 = (_QWORD *)(~v20 & ((unsigned __int64)v23 + v19));
      v67 = v25;
      *(v25 - 1) = v23;
      memmove(v25, *(const void **)(v61 + 16), (size_t)OutHeaders);
      v20 = v53;
      if ( v47 )
      {
        break;
      }
LABEL_29:
      v26 = 3LL * (unsigned int)v21;
      v27 = v68;
      *(_QWORD *)&v68[2 * v26 + 6] = v25;
      v27[2 * v26 + 4] = 0;
      LODWORD(v21) = v21 + 1;
      v14 = v62;
      v16 = OutHeaders;
      v19 = v58;
    }
    NewTlsVector = LdrpGetNewTlsVector(SizeOfBitMap);
    if ( NewTlsVector )
    {
      *(_QWORD *)&NewTlsVector[2 * v51] = v25;
      v25 = NewTlsVector;
      goto LABEL_29;
    }
    RtlFreeHeap_0(LdrpTlsHeap, 0, v24);
    v13 = -1073741801;
LABEL_32:
    v29 = 0;
    if ( (_DWORD)v21 )
    {
      v30 = v51;
      while ( 1 )
      {
        v21 = (unsigned int)(v21 - 1);
        v31 = Heap_0[6 * v21 + 4];
        if ( (v31 & 2) == 0 )
        {
          break;
        }
        v32 = *(_QWORD *)&Heap_0[6 * v21 + 6];
        if ( v32 )
        {
          if ( v47 )
          {
            LdrpQueueDeferredTlsData(v32, *(_QWORD *)&Heap_0[6 * v21 + 8]);
            goto LABEL_36;
          }
          v33 = *(void **)(v32 - 8);
          goto LABEL_52;
        }
LABEL_36:
        if ( !(_DWORD)v21 )
        {
          v2 = 0;
          goto LABEL_38;
        }
      }
      if ( (v31 & 1) != 0 )
      {
        ++LdrpPotentialTlsLeaks;
        goto LABEL_36;
      }
      ++v29;
      v35 = *(_QWORD *)&Heap_0[6 * v21 + 6];
      if ( v47 )
      {
        v36 = *(_QWORD *)(v35 + 8 * v30);
        RtlFreeHeap_0(LdrpTlsHeap, 0, (PVOID)(v35 - 16));
      }
      else
      {
        v36 = *(_QWORD *)&Heap_0[6 * v21 + 6];
      }
      v33 = *(void **)(v36 - 8);
LABEL_52:
      RtlFreeHeap_0(LdrpTlsHeap, 0, v33);
      goto LABEL_36;
    }
LABEL_38:
    v1 = v55;
    if ( v13 < 0 )
    {
      TlsEntry = LdrpFindTlsEntry(v55);
      v42 = TlsEntry;
      if ( TlsEntry )
      {
        v43 = (_UNKNOWN ***)*TlsEntry;
        if ( v43[1] != v42 || (v44 = v42[1], (_UNKNOWN **)*v44 != v42) )
        {
          __fastfail(3u);
        }
        *v44 = v43;
        v43[1] = (_UNKNOWN **)v44;
        v46 = (char *)LdrpTlsBitmap.Buffer + ((unsigned __int64)*((unsigned int *)v42 + 16) >> 3);
        *v46 &= ~(1 << ((_BYTE)v42[8] & 7));
      }
      v11 = v56;
      if ( v42 )
      {
        v11 = v42;
      }
      if ( v47 )
      {
        LdrpTlsBitmap.SizeOfBitMap -= 8;
      }
    }
    else
    {
      v11 = v56;
      if ( v29 )
      {
        LdrpActiveThreadCount -= v29;
      }
    }
  }
  if ( v13 >= 0 )
  {
    v1[55] = -1;
  }
  RtlReleaseSRWLockExclusive(&LdrpTlsLock);
  if ( Heap_0 != (_DWORD *)ProcessInformation )
  {
    RtlFreeHeap_0(LdrpTlsHeap, 0, Heap_0);
  }
  if ( v11 )
  {
    RtlFreeHeap_0(LdrpTlsHeap, 0, v11);
  }
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  return v2;
}
