/*
 * XREFs of HsaUpdateRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvCriticalFailure
 *     HsaGetDeviceAperture
 *     HsaUpdateInterruptDestination
 *     RtlClearBits
 *     RtlSetBits
 */

char __fastcall HsaUpdateRemappingTableEntry(__int64 a1, char a2, ULONG a3, _DWORD *a4)
{
  ULONG v5; // ebx
  unsigned __int64 DeviceAperture; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  char v9; // si
  __int128 *v10; // rdi
  ULONG_PTR v11; // rdi
  int v12; // edx
  ULONG_PTR v14; // rax
  signed __int64 v15; // rbx
  __int64 i; // rdx
  ULONG_PTR v17; // rcx
  signed __int64 v18; // rcx
  __int128 v19; // rax
  __int128 v20; // rt0
  unsigned __int8 v21; // tt
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter4[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v24; // [rsp+50h] [rbp-10h]

  v5 = a3;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  if ( a2 )
  {
    DeviceAperture = HsaGetDeviceAperture(a3);
    v8 = DeviceAperture;
    if ( !*(_QWORD *)(DeviceAperture + 16) )
    {
      ExtEnvCriticalFailure(v7, 0LL, 0LL, 0LL, 0LL);
    }
    v5 &= 0x1FFu;
    v9 = 1;
    RtlSetBits((PRTL_BITMAP)(DeviceAperture + 32), v5, 1u);
    v10 = (__int128 *)(v8 + 8);
  }
  else
  {
    v9 = 1;
    v10 = &HsaSharedRemappingTable;
    RtlClearBits((PRTL_BITMAP)(&NumberOfBytes + 1), a3, 1u);
  }
  v11 = 16LL * v5 + *((_QWORD *)v10 + 1);
  if ( (*(_BYTE *)v11 & 1) == 0 && (a4[3] & 0x10) == 0 )
  {
    return 0;
  }
  v12 = a4[3];
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (v12 & 0x10) != 0 )
  {
    if ( a4[5] != 1 )
    {
      return 0;
    }
    v14 = BugCheckParameter3[0];
    if ( (v12 & 2) != 0 )
    {
      v14 = BugCheckParameter3[0] & 0xFFFFFFFFFFFFFFE3uLL | 4;
    }
    BugCheckParameter3[0] = v14 | 1;
    BugCheckParameter3[1] = BugCheckParameter3[1] & 0xFFFFFFFFFFFFFF00uLL | (unsigned __int8)a4[12];
    HsaUpdateInterruptDestination((ULONG_PTR)BugCheckParameter3, a4 + 6);
  }
  v15 = BugCheckParameter3[0];
  if ( (BugCheckParameter3[0] & *(_BYTE *)v11 & 1) != 0 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      BugCheckParameter4[i] = BugCheckParameter3[i] ^ *(_QWORD *)(v11 + 8 * i);
    }
    v17 = BugCheckParameter4[1] & 0xFFFFFFFFFFFFFFLL;
    BugCheckParameter4[0] &= 0xFFFFFFFF000000FFuLL;
    BugCheckParameter4[1] &= 0xFFFFFFFFFFFFFFuLL;
    if ( BugCheckParameter4[0] || v17 )
    {
      KeBugCheckEx(0x5Cu, 0x7000uLL, 0x20uLL, v11, (ULONG_PTR)BugCheckParameter4);
    }
  }
  v18 = BugCheckParameter3[1];
  if ( *(_QWORD *)v11 == v15 && *(_QWORD *)(v11 + 8) == BugCheckParameter3[1] )
  {
    return 0;
  }
  v19 = *(_OWORD *)v11;
  v24 = *(_OWORD *)v11;
  do
  {
    v20 = v19;
    v21 = _InterlockedCompareExchange128((volatile signed __int64 *)v11, v18, v15, (signed __int64 *)&v20);
    v19 = v20;
    v24 = v20;
  }
  while ( !v21 );
  return v9;
}
