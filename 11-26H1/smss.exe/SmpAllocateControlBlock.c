/*
 * XREFs of SmpAllocateControlBlock
 * Callers:
 *     SmpStartCsr
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 *     SmpLogFailure
 */

PVOID SmpAllocateControlBlock()
{
  PVOID Heap; // rbx
  __int64 v1; // r8
  const char *v2; // rcx
  __int64 v3; // rdx
  _BYTE *v4; // rax
  NTSTATUS v5; // eax
  HANDLE v6; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // r15d
  NTSTATUS v9; // eax
  PVOID result; // rax
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  HANDLE SectionHandle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE EventHandle; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v29; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR ViewSize; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES v31; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v33[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v34; // [rsp+1A0h] [rbp+A0h]
  __int128 v35; // [rsp+1B0h] [rbp+B0h]

  MaximumSize.QuadPart = 0LL;
  memset(&ObjectAttributes, 0, 44);
  SectionHandle = 0LL;
  Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag + 0x80000, 0x80uLL);
  if ( !Heap )
  {
    memset_0(v33, 0, 0xE0uLL);
    v1 = 2147483646LL;
    LODWORD(v34) = -1073741670;
    v2 = "SmpAllocateControlBlock";
    DWORD2(v35) = 185;
    v3 = 64LL;
    v4 = v33;
    while ( v1 && *v2 )
    {
      *v4++ = *v2++;
      --v1;
      if ( !--v3 )
      {
        *(v4 - 1) = 0;
        goto LABEL_23;
      }
    }
    *v4 = 0;
LABEL_23:
    v11 = v33[1];
    v12 = 224LL * (_InterlockedIncrement(dword_14002FE94) % 16);
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 8) = v33[0];
    v13 = v33[2];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 24) = v11;
    v14 = v33[3];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 40) = v13;
    v15 = v33[4];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 56) = v14;
    v16 = v33[5];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 72) = v15;
    v17 = v33[6];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 88) = v16;
    v18 = v33[7];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 104) = v17;
    v19 = v33[8];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 120) = v18;
    v20 = v33[9];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 136) = v19;
    v21 = v33[10];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 152) = v20;
    v22 = v33[11];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 168) = v21;
    v23 = v34;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 184) = v22;
    v24 = v35;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 200) = v23;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v12 + 216) = v24;
LABEL_15:
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
    }
    if ( !Heap )
    {
      return 0LL;
    }
    goto LABEL_25;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_INHERIT;
  ObjectAttributes.ObjectName = 0LL;
  MaximumSize.QuadPart = 24LL;
  v5 = NtCreateSection(&SectionHandle, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8400000u, 0LL);
  if ( v5 >= 0 )
  {
    v6 = SectionHandle;
    memset(&v31, 0, 44);
    v29 = 0LL;
    EventHandle = 0LL;
    BaseAddress = 0LL;
    ViewSize = 0LL;
    v7 = NtMapViewOfSection(
           SectionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           0LL,
           0LL,
           &ViewSize,
           ViewUnmap,
           0,
           4u);
    if ( v7 < 0 )
    {
      SmpLogFailure("SmpInitializeControlBlock", 292, v7);
      BaseAddress = 0LL;
    }
    else
    {
      v31.Length = 48;
      v31.RootDirectory = 0LL;
      v31.Attributes = OBJ_INHERIT;
      v31.ObjectName = 0LL;
      *(_OWORD *)&v31.SecurityDescriptor = 0LL;
      v8 = NtCreateEvent(&EventHandle, 0x1F0003u, &v31, SynchronizationEvent, 0);
      if ( v8 < 0 )
      {
        memset_0(v33, 0, 0xE0uLL);
        SmpInternalLogFailure("SmpInitializeControlBlock", 311, v8, (__int64)v33);
        EventHandle = 0LL;
LABEL_13:
        if ( BaseAddress )
        {
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        }
        goto LABEL_15;
      }
      v9 = NtCreateEvent(&v29, 0x1F0003u, &v31, SynchronizationEvent, 0);
      if ( v9 >= 0 )
      {
        memset_0(Heap, 0, 0x80uLL);
        *((_QWORD *)Heap + 2) = BaseAddress;
        *((_QWORD *)Heap + 4) = EventHandle;
        *((_QWORD *)Heap + 5) = v29;
        result = Heap;
        *((_QWORD *)Heap + 3) = v6;
        *((_DWORD *)Heap + 1) = 1;
        return result;
      }
      SmpLogFailure("SmpInitializeControlBlock", 325, v9);
    }
    if ( EventHandle )
    {
      NtClose(EventHandle);
    }
    goto LABEL_13;
  }
  SmpLogFailure("SmpAllocateControlBlock", 206, v5);
  SectionHandle = 0LL;
LABEL_25:
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
  return 0LL;
}
