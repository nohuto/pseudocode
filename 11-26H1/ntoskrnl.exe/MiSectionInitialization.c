/*
 * XREFs of MiSectionInitialization
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiReservePtes
 *     ObCloseHandle
 *     ObCreateObject
 *     ObCreateObjectType
 *     ObInsertObject
 */

__int64 MiSectionInitialization()
{
  _QWORD *PoolMm; // rbx
  _QWORD *v2; // r10
  UNICODE_STRING v3; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v4[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v5[48]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v6[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v7; // [rsp+ACh] [rbp-54h]
  int v8; // [rsp+BCh] [rbp-44h]
  int v9; // [rsp+C4h] [rbp-3Ch]
  int v10; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64); // [rsp+D8h] [rbp-28h]
  void (__fastcall *v12)(__int64, __int64); // [rsp+E0h] [rbp-20h]
  void (__fastcall *v13)(__int64); // [rsp+E8h] [rbp-18h]
  PVOID Object; // [rsp+140h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+148h] [rbp+48h] BYREF

  *(_QWORD *)&v3.Length = 1048590LL;
  Object = 0LL;
  Handle = 0LL;
  v4[0] = 3014700LL;
  v3.Buffer = L"Section";
  qword_140E2CB88 = 0LL;
  v4[1] = L"\\Device\\PhysicalMemory";
  memset(v5, 0, 44);
  memset_0(v6, 0, 0x78uLL);
  LOWORD(v6[0]) = 120;
  v11 = MiSectionOpen;
  v10 = 64;
  v6[2] = 256;
  v12 = MiSectionClose;
  v8 = 983071;
  v13 = MiSectionDelete;
  v9 = 1;
  BYTE2(v6[0]) = 4;
  v6[1] = 128;
  v7 = MiSectionMapping;
  if ( (int)ObCreateObjectType(&v3, v6, 0LL, &MmSectionObjectType) < 0 )
  {
    return 0LL;
  }
  PoolMm = ExAllocatePoolMm(
             256LL,
             72LL,
             1733520717LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  memset_0(&qword_140E2D458, 0, 0x80uLL);
  memset_0(&qword_140E2D3B8, 0, 0xA0uLL);
  PoolMm[5] = 0LL;
  dword_140E2D490 |= 0x400u;
  qword_140E2D3B8 = (__int64)&qword_140E2D458;
  qword_140E2D458 = (__int64)PoolMm;
  qword_140E2D470 = 1LL;
  *PoolMm = &qword_140E2D458;
  *(_QWORD *)&v5[16] = v4;
  *(_DWORD *)v5 = 48;
  *(_QWORD *)&v5[8] = 0LL;
  *(_DWORD *)&v5[24] = 65552;
  *(_OWORD *)&v5[32] = 0LL;
  if ( (int)ObCreateObject(0, MmSectionObjectType, v5, 0, 0, 64, 64, 0, &Object) < 0 )
  {
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  v2 = Object;
  *((_QWORD *)Object + 5) = &qword_140E2D458;
  v2[6] = (1LL << dword_140E2DAB8) - 1;
  *((_DWORD *)v2 + 14) = 0;
  *((_DWORD *)v2 + 15) = *((_DWORD *)v2 + 15) & 0xFFFFF000 | 0x40;
  if ( ObInsertObject(v2, 0LL, 4u, 0, 0LL, &Handle) < 0 )
  {
    return 0LL;
  }
  ObCloseHandle(Handle, 0);
  *(_QWORD *)&stru_140E2D510.WaitRegister.Flags = MiReservePtes((__int64)&qword_140E369E8, 1u);
  if ( !*(_QWORD *)&stru_140E2D510.WaitRegister.Flags )
  {
    return 0LL;
  }
  stru_140E2D510.SchedulingGroup = 0LL;
  return 1LL;
}
