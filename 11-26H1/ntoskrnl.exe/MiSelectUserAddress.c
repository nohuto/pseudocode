/*
 * XREFs of MiSelectUserAddress
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryInsertVad
 *     MiSelectDataMapAddress
 *     MiSelectImageMapAddress
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiFindEmptyAddressRange
 *     MiFindEmptyAddressRangeDown
 *     MiInitializeVadCellBitMap
 */

__int64 __fastcall MiSelectUserAddress(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        int a8,
        unsigned __int64 **a9,
        unsigned __int64 *a10)
{
  int v13; // ebx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // r11
  unsigned __int64 v17; // rdi
  _KPROCESS *Process; // rcx
  int v19; // edx
  unsigned __int64 v20; // rax
  unsigned __int64 *p_Count; // r13
  unsigned __int64 v22; // rcx
  __int64 v23; // r14
  unsigned __int64 *v24; // r14
  int v25; // r13d
  __int64 result; // rax
  int v27; // eax
  int v28; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-40h]
  int v32; // [rsp+E0h] [rbp+48h]
  int v33; // [rsp+E8h] [rbp+50h]

  v13 = a1;
  *a9 = 0LL;
  *a10 = 0LL;
  if ( (unsigned int)HalSystemVectorDispatchEntry(a1, a2, a3, a2) )
  {
    return 3221225793LL;
  }
  v17 = a5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v32 = v16;
  v28 = v16;
  v29 = a5;
  if ( (v13 & 0x100000) != 0 || (v19 = v16, v33 = v16, (Process[1].DirectoryTableBase & 0x20000000000000LL) != 0) )
  {
    v19 = 1;
    v33 = 1;
  }
  v20 = *(_QWORD *)&Process[1].PrimaryGroup;
  p_Count = (unsigned __int64 *)&Process[2].ActiveProcessors->Count;
  v22 = v20 - 1;
  if ( v20 <= 0x100000000LL && v14 > v22 )
  {
    goto LABEL_27;
  }
  if ( a8 < 0 )
  {
    v23 = 1LL;
    goto LABEL_10;
  }
  if ( v19 || v14 >= v22 || v20 <= 0x100000000LL )
  {
    v23 = v16;
    if ( (a8 & 4) != 0 )
    {
      v23 = 1LL;
    }
  }
  else
  {
    v23 = v16;
    if ( p_Count[130] == v16 )
    {
      if ( v15 >= 0x10000 && v14 - v15 + 1 >= 0x40000000 )
      {
        p_Count[138] = v15 >> 16;
        p_Count[135] = v14 >> 16;
        p_Count[137] = v15 >> 16 << 16;
        p_Count[136] = v14 + 1;
        v27 = MiInitializeVadCellBitMap(p_Count + 130, 1);
        v14 = a3;
        v15 = a2;
        if ( v27 >= 0 )
        {
          v23 = 2LL;
        }
      }
    }
    else if ( v15 >= p_Count[137] && v14 >> 16 <= p_Count[135] )
    {
LABEL_27:
      v23 = 2LL;
    }
  }
LABEL_10:
  v24 = &p_Count[9 * v23 + 112];
  if ( (v13 & 0x20400000) == 0x20400000 )
  {
    goto LABEL_13;
  }
  if ( (v13 & 0x20000000) != 0 && a5 == 0x200000 && a4 >= 0x40000000 )
  {
    v17 = 0x40000000LL;
    v25 = 1;
    goto LABEL_14;
  }
  if ( (a8 & 4) == 0 || (v13 & 0x20400000) != 0x400000 )
  {
LABEL_13:
    v25 = v32;
    goto LABEL_14;
  }
  if ( a4 < 0x40000000 )
  {
    if ( a4 < 0x200000 )
    {
      goto LABEL_13;
    }
    goto LABEL_43;
  }
  if ( (a4 & 0x3FFFFFFF) != 0 || a5 >= 0x40000000 )
  {
LABEL_43:
    if ( (a4 & 0x1FFFFF) == 0 && a5 < 0x200000 )
    {
      v17 = 0x200000LL;
      v25 = 1;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  v17 = 0x40000000LL;
  v25 = 1;
LABEL_14:
  while ( 1 )
  {
    result = v33
           ? MiFindEmptyAddressRangeDown(v24, a4, v17, a6, v15, v14, a7, a10)
           : MiFindEmptyAddressRange(v24, a4, v17, a6, v15, v14, a7, a10, &v28);
    if ( (int)result >= 0 || !v25 )
    {
      break;
    }
    if ( v17 == 0x40000000 )
    {
      v14 = a3;
      v17 = 0x200000LL;
      v15 = a2;
    }
    else
    {
      if ( v17 != 0x200000 )
      {
        break;
      }
      if ( v29 == 0x200000 )
      {
        return result;
      }
      v14 = a3;
      v17 = v29;
      v15 = a2;
    }
  }
  if ( v17 == 0x10000 )
  {
    if ( v28 )
    {
      *a9 = v24;
    }
  }
  return result;
}
