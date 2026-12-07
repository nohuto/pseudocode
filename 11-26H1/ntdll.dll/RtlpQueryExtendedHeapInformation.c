/*
 * XREFs of RtlpQueryExtendedHeapInformation
 * Callers:
 *     RtlpQueryMemoryUsageInformation
 *     RtlQueryHeapInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeap
 *     RtlpGetNextProcessHeapDescriptor
 *     RtlpHeapIsProtected
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpQueryExtendedInformationAllHeaps
 *     RtlpQueryExtendedInformationHeap
 *     RtlUnlockHeap
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpQueryExtendedHeapInformation(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  int ExtendedInformationHeap; // edi
  __int64 **i; // rcx
  __int64 *NextProcessHeapDescriptor; // rax
  __int64 v10; // r8
  BOOL IsProtected; // esi
  int v12; // ecx
  unsigned __int64 v13; // rdx
  NTSTATUS v15; // edi
  void *v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rsi
  _QWORD *v19; // rax
  unsigned int j; // r13d
  unsigned __int64 v21; // rsi
  char *v22; // rbx
  unsigned __int64 v23; // rcx
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v27)(); // [rsp+68h] [rbp-98h]
  _DWORD v28[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall *v29)(); // [rsp+78h] [rbp-88h]
  _QWORD *v30; // [rsp+80h] [rbp-80h]
  _QWORD *v31; // [rsp+88h] [rbp-78h]
  _QWORD v32[9]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v34; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v35; // [rsp+E8h] [rbp-18h]
  HANDLE Buffer[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  unsigned int v39; // [rsp+118h] [rbp+18h]
  HANDLE SectionHandle; // [rsp+190h] [rbp+90h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+1A8h] [rbp+A8h] BYREF

  memset_thunk_772440563353939046(v32, 0, 0x60uLL);
  v28[1] = 0;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x60uLL);
  if ( *(_QWORD *)a1 == -1LL )
  {
    v28[0] = *(_DWORD *)(a1 + 16);
    memset_thunk_772440563353939046(v32, 0, 0x60uLL);
    if ( *(_QWORD *)(a1 + 24) )
    {
      v29 = *(__int64 (__fastcall **)())(a1 + 24);
      v6 = *(_QWORD **)(a1 + 32);
    }
    else
    {
      v32[0] = a1;
      v34 = a1 + 40;
      v35 = a1 + a2;
      v6 = v32;
      v33 = a1;
      v29 = RtlpExtendedHeapInformationGenerator;
    }
    v30 = v6;
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    if ( *(_QWORD *)(a1 + 8) )
    {
      for ( i = 0LL; ; i = (__int64 **)NextProcessHeapDescriptor )
      {
        NextProcessHeapDescriptor = RtlpGetNextProcessHeapDescriptor(i);
        if ( !NextProcessHeapDescriptor )
        {
          ExtendedInformationHeap = -1073741811;
          goto LABEL_16;
        }
        if ( NextProcessHeapDescriptor[2] == v10 )
        {
          break;
        }
      }
      IsProtected = RtlpHeapIsProtected(v10);
      if ( !IsProtected )
      {
        RtlLockHeap(*(HANDLE *)(a1 + 8));
      }
      ExtendedInformationHeap = RtlpQueryExtendedInformationHeap(*(_QWORD *)(a1 + 8), (__int64)v28);
      if ( !IsProtected )
      {
        RtlUnlockHeap(*(HANDLE *)(a1 + 8));
      }
    }
    else
    {
      ExtendedInformationHeap = RtlpQueryExtendedInformationAllHeaps((__int64)v28);
    }
LABEL_16:
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
    v12 = 0;
    if ( ExtendedInformationHeap != -2147483622 )
    {
      v12 = ExtendedInformationHeap;
    }
    if ( v29 == RtlpExtendedHeapInformationGenerator )
    {
      if ( v12 >= 0 )
      {
        v13 = v34;
        if ( a3 )
        {
          *a3 = v34 - v33;
        }
        if ( v13 > v35 )
        {
          return (unsigned int)-1073741789;
        }
      }
    }
    else if ( a3 )
    {
      *a3 = 88LL;
    }
    return (unsigned int)v12;
  }
  else
  {
    BaseAddress = 0LL;
    for ( MaximumSize.QuadPart = 0x10000LL; ; MaximumSize.QuadPart = (v38 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL )
    {
      SectionHandle = 0LL;
      v15 = NtCreateSection(&SectionHandle, 0xF001Fu, 0LL, &MaximumSize, 4u, 0x8000000u, 0LL);
      if ( v15 < 0 )
      {
        break;
      }
      memset_thunk_772440563353939046(Buffer, 0, 0x60uLL);
      v16 = *(void **)a1;
      Buffer[2] = *(HANDLE *)(a1 + 8);
      v37 = *(_DWORD *)(a1 + 16);
      Buffer[1] = (HANDLE)MaximumSize.QuadPart;
      Buffer[0] = SectionHandle;
      v17 = RtlpHeapPerformCrossProcessQuery(v16, Buffer);
      v15 = v17;
      if ( v17 != -1073741789 )
      {
        if ( v17 >= 0 )
        {
          SectionOffset.QuadPart = 0LL;
          ViewSize = 0x10000LL;
          v15 = ZwMapViewOfSection(
                  SectionHandle,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &BaseAddress,
                  0LL,
                  0x10000uLL,
                  &SectionOffset,
                  &ViewSize,
                  ViewUnmap,
                  0,
                  4u);
          if ( v15 >= 0 )
          {
            v18 = 0LL;
            memset_thunk_772440563353939046(v32, 0, 0x60uLL);
            v27 = *(__int64 (__fastcall **)())(a1 + 24);
            if ( v27 )
            {
              v19 = *(_QWORD **)(a1 + 32);
            }
            else
            {
              v32[0] = a1;
              v34 = a1 + 40;
              v35 = a1 + a2;
              v19 = v32;
              v33 = a1;
              v27 = RtlpExtendedHeapInformationGenerator;
            }
            v31 = v19;
            for ( j = 0; j < v39; ++j )
            {
              v21 = (v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
              if ( v21 >= MaximumSize.QuadPart
                || v21 >= 2 * ViewSize
                || (__int64)(ViewSize + SectionOffset.QuadPart) > MaximumSize.QuadPart )
              {
                v15 = STATUS_DATA_ERROR;
                break;
              }
              if ( v21 + 16 >= ViewSize || (v22 = (char *)BaseAddress + v21, !*(_DWORD *)((char *)BaseAddress + v21)) )
              {
                NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                SectionOffset.QuadPart += ViewSize;
                BaseAddress = 0LL;
                v15 = ZwMapViewOfSection(
                        SectionHandle,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        ViewSize,
                        &SectionOffset,
                        &ViewSize,
                        ViewUnmap,
                        0,
                        4u);
                if ( v15 < 0 )
                {
                  break;
                }
                v22 = (char *)BaseAddress;
                v21 = 0LL;
              }
              v15 = ((__int64 (__fastcall *)(char *, _QWORD *))v27)(v22, v31);
              if ( v15 < 0 )
              {
                break;
              }
              v18 = *((_QWORD *)v22 + 1) + v21;
            }
            if ( v27 == RtlpExtendedHeapInformationGenerator )
            {
              if ( v15 >= 0 )
              {
                v23 = v34;
                if ( a3 )
                {
                  *a3 = v34 - v33;
                }
                if ( v23 > v35 )
                {
                  v15 = STATUS_BUFFER_TOO_SMALL;
                }
              }
            }
            else if ( a3 )
            {
              *a3 = 88LL;
            }
          }
        }
        break;
      }
      NtClose(SectionHandle);
    }
    if ( BaseAddress )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    }
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
    }
    return (unsigned int)v15;
  }
}
