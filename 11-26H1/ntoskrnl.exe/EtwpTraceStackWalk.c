/*
 * XREFs of EtwpTraceStackWalk
 * Callers:
 *     EtwpStackTraceDispatcher
 *     EtwpStackWalkApc
 * Callees:
 *     __security_check_cookie
 *     EtwpGetStackLookasideListEntry
 *     EtwpLogKernelEvent
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpTraceStackKey
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGetCurrentStackPointer
 *     KeGetEffectiveIrql
 *     KeQueryCurrentStackInformationEx
 *     PsPicoWalkUserStack
 *     RtlWalkFrameChain
 */

char __fastcall EtwpTraceStackWalk(int *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  char *CurrentStackPointer; // rax
  PSLIST_ENTRY StackLookasideListEntry; // rax
  int v8; // ecx
  PSLIST_ENTRY v9; // r14
  unsigned int v10; // edi
  PVOID *p_Next; // r12
  unsigned int v12; // r15d
  ULONG v13; // edi
  ULONG v14; // edi
  ULONG v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // r15d
  ULONG v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // ebx
  int v21; // r8d
  __int64 v22; // rdx
  ULONG Flags; // [rsp+30h] [rbp-69h] BYREF
  __int64 v25; // [rsp+38h] [rbp-61h] BYREF
  ULONG Count[2]; // [rsp+40h] [rbp-59h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h]
  int v29; // [rsp+58h] [rbp-41h]
  ULONG v30; // [rsp+5Ch] [rbp-3Dh]
  __int64 v31; // [rsp+60h] [rbp-39h]
  __int64 v32; // [rsp+68h] [rbp-31h]
  _QWORD *v33; // [rsp+70h] [rbp-29h]
  __int128 v34; // [rsp+78h] [rbp-21h] BYREF
  __int64 v35; // [rsp+88h] [rbp-11h]
  _QWORD v36[3]; // [rsp+90h] [rbp-9h] BYREF
  int v37; // [rsp+A8h] [rbp+Fh]
  int v38; // [rsp+ACh] [rbp+13h]

  v33 = a4;
  v35 = 0LL;
  v34 = 0LL;
  Flags = 0;
  v25 = 0LL;
  *(_QWORD *)Count = 0LL;
  v32 = a3;
  CurrentStackPointer = KeGetCurrentStackPointer();
  LOBYTE(StackLookasideListEntry) = KeQueryCurrentStackInformationEx(
                                      (unsigned __int64)CurrentStackPointer,
                                      &Flags,
                                      (char **)&v25,
                                      (unsigned __int64 *)Count);
  if ( !(_BYTE)StackLookasideListEntry )
  {
    return (char)StackLookasideListEntry;
  }
  LOBYTE(StackLookasideListEntry) = Flags;
  if ( Flags <= 9 )
  {
    v8 = 929;
    if ( _bittest(&v8, Flags) )
    {
      return (char)StackLookasideListEntry;
    }
  }
  StackLookasideListEntry = EtwpGetStackLookasideListEntry();
  v9 = StackLookasideListEntry;
  if ( !StackLookasideListEntry )
  {
    return (char)StackLookasideListEntry;
  }
  v10 = 0;
  p_Next = (PVOID *)&StackLookasideListEntry[2].Next;
  if ( (a1[204] & 0x40000000) != 0 && (a2 & 0x800) != 0 )
  {
    v10 = 1;
    *p_Next = PsNtosImageBase;
    a2 &= ~0x800u;
  }
  if ( (a2 & 0x800) != 0 )
  {
    v12 = (a2 >> 20) & 0xF;
    v13 = (v12 << 8) | 2;
    if ( (a2 & 0x2000000) == 0 )
    {
      v13 = ((a2 >> 20) & 0xF) << 8;
    }
    _InterlockedIncrement(a1 + 256);
    v25 = *((_QWORD *)&StackLookasideListEntry[1].Next + 1);
    if ( KeGetEffectiveIrql() > 2u )
    {
      v14 = RtlWalkFrameChain(p_Next, v12 | 0x100, v13);
    }
    else
    {
      v28 = v25;
      v31 = 0LL;
      BugCheckParameter3 = (ULONG_PTR)p_Next;
      v29 = v12 | 0x100;
      v30 = v13;
      LODWORD(StackLookasideListEntry) = KeExpandKernelStackAndCalloutInternal(
                                           (ULONG_PTR)EtwpExpandedStackWalk,
                                           (ULONG_PTR)&BugCheckParameter3,
                                           0x6000uLL,
                                           1073741832,
                                           (_BYTE *)v25);
      if ( (int)StackLookasideListEntry < 0 )
      {
        goto LABEL_36;
      }
      v14 = v31;
    }
    if ( v14 <= v12 )
    {
      v10 = 0;
    }
    else
    {
      v10 = v14 - v12;
    }
  }
  v15 = 0;
  if ( (a2 & 0x1000) != 0 )
  {
    v16 = 256 - v10;
    if ( !KeGetCurrentThread()->ApcState.Process[3].Padding[5] )
    {
      v17 = HIWORD(a2) & 0xF;
      _InterlockedIncrement(a1 + 256);
      v25 = *((_QWORD *)&v9[1].Next + 1);
      Flags = (v17 << 8) | 1;
      Count[0] = v16 + v17;
      if ( KeGetEffectiveIrql() > 2u )
      {
        v18 = RtlWalkFrameChain((PVOID *)&v9[2].Next + v10, Count[0], Flags);
LABEL_19:
        if ( v18 <= v17 )
        {
          v15 = 0;
        }
        else
        {
          v15 = v18 - v17;
        }
        goto LABEL_21;
      }
      v29 = Count[0];
      v30 = Flags;
      v28 = v25;
      v31 = 0LL;
      BugCheckParameter3 = (ULONG_PTR)&v9[2] + 8 * v10;
      LODWORD(StackLookasideListEntry) = KeExpandKernelStackAndCalloutInternal(
                                           (ULONG_PTR)EtwpExpandedStackWalk,
                                           (ULONG_PTR)&BugCheckParameter3,
                                           0x6000uLL,
                                           1073741832,
                                           (_BYTE *)v25);
      if ( (int)StackLookasideListEntry >= 0 )
      {
        v18 = v31;
        goto LABEL_19;
      }
LABEL_36:
      _InterlockedIncrement(a1 + 257);
      return (char)StackLookasideListEntry;
    }
    v15 = PsPicoWalkUserStack((__int64)&v9[2] + 8 * v10, v16);
  }
LABEL_21:
  v19 = v15 + v10;
  if ( v15 + v10 )
  {
    v20 = a2 & 0xFFFFE600 | 2;
    v36[1] = 16LL;
    DWORD2(v34) = *(_DWORD *)(v32 + 1288);
    HIDWORD(v34) = *(_DWORD *)(v32 + 1296);
    *(_QWORD *)&v34 = *v33;
    v36[0] = &v34;
    if ( (a1[204] & 0x1000000) == 0
      || v19 < 4
      || !EtwpTraceStackKey((_SLIST_ENTRY *)a1, v20, 6182 - (v10 != 0), (__int64)v36, (__int64)p_Next, v19) )
    {
      v21 = *a1;
      v22 = *((_QWORD *)a1 + 170);
      v37 = 8 * v19;
      v36[2] = p_Next;
      v38 = 0;
      EtwpLogKernelEvent((unsigned int)v36, v22, v21, 2, 6176, v20);
    }
  }
  LOBYTE(StackLookasideListEntry) = (unsigned __int8)EtwpReleaseStackLookasideListEntry(v9);
  return (char)StackLookasideListEntry;
}
