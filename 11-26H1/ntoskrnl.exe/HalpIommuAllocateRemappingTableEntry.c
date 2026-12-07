/*
 * XREFs of HalpIommuAllocateRemappingTableEntry
 * Callers:
 *     HalpIrtAllocateIndex
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuConvertPciBusMasterDescriptorToDeviceId
 */

__int64 __fastcall HalpIommuAllocateRemappingTableEntry(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        char a7)
{
  unsigned int v7; // r11d
  __int128 *v8; // rsi
  __int128 *v12; // r8
  ULONG_PTR *v13; // rbx
  unsigned int v14; // edx
  unsigned int v15; // ebp
  char v16; // di
  ULONG_PTR *v17; // rcx
  unsigned int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  __int128 v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+60h] [rbp-58h]

  v7 = a1;
  v8 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( a6 )
  {
    HalpIommuConvertPciBusMasterDescriptorToDeviceId(a6, a7, (__int64)&v24);
    v12 = &v24;
    if ( !(_DWORD)v24 )
    {
      v12 = 0LL;
    }
    v8 = v12;
  }
  v13 = (ULONG_PTR *)HalpIommuList;
  v14 = 0;
  v15 = a4 >> 5;
  v16 = a4 & 0x1F;
  while ( v13 != &HalpIommuList )
  {
    v17 = v13;
    v13 = (ULONG_PTR *)*v13;
    if ( (v17[58] & 0x40) != 0 )
    {
      if ( v17[20] )
      {
        LODWORD(v23) = a5;
        LOBYTE(v22) = v15 & 7;
        LOBYTE(v21) = v16;
        LOWORD(v20) = (unsigned __int8)a3;
        v18 = guard_dispatch_icall_no_overrides(v17[2], v7, a2, a3 >> 8, v20, v21, v22, v23, v8);
        v7 = a1;
        v14 = v18;
        if ( v18 != -1073741594 )
        {
          break;
        }
      }
    }
  }
  return v14;
}
