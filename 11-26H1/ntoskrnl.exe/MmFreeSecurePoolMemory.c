/*
 * XREFs of MmFreeSecurePoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     PsDispatchIumService
 * Callees:
 *     MiClearNonPagedPtes
 *     MiGetSystemRegionType
 *     MiIsSystemVaAllocated
 *     MiReturnSystemVa
 */

unsigned __int64 __fastcall MmFreeSecurePoolMemory(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  int SystemRegionType; // eax
  int v7; // esi
  unsigned __int64 result; // rax
  unsigned __int64 v9[2]; // [rsp+30h] [rbp-58h] BYREF
  int v10; // [rsp+40h] [rbp-48h]
  char v11; // [rsp+44h] [rbp-44h]
  __int128 v12; // [rsp+45h] [rbp-43h]
  __int16 v13; // [rsp+55h] [rbp-33h]
  char v14; // [rsp+57h] [rbp-31h]

  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType != 14 )
  {
    KeBugCheckEx(0x1Au, 0x51582uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
  }
  if ( !(unsigned int)MiIsSystemVaAllocated() )
  {
    KeBugCheckEx(0x1Au, 0x51583uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v11 = 3;
  v7 = a3 | 0x4000;
  v9[0] = BugCheckParameter2;
  if ( (a3 & 0x8000) == 0 )
  {
    v7 = a3;
  }
  v9[1] = BugCheckParameter3 >> 12;
  v10 = v7;
  result = MiClearNonPagedPtes(v9);
  if ( result )
  {
    result = -(__int64)result;
    _InterlockedAdd64(&qword_140E2C950, result);
  }
  if ( (v7 & 0x8000) != 0 )
  {
    return MiReturnSystemVa(BugCheckParameter2, BugCheckParameter2 + BugCheckParameter3, 14LL);
  }
  return result;
}
