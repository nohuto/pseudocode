/*
 * XREFs of PmUpdateIdsMbr @ 0x1C001A208
 * Callers:
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmUpdateIds @ 0x1C0019EFC (PmUpdateIds.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0002F98 (PmGetSnapshotData.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmSetSnapshotData @ 0x1C0008860 (PmSetSnapshotData.c)
 */

__int64 __fastcall PmUpdateIdsMbr(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  _RTL_AVL_TABLE *v4; // r12
  char v5; // r14
  int SnapshotData; // eax
  PVOID v7; // rdi
  int v8; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  DWORD v10; // ebx
  unsigned int v12; // [rsp+20h] [rbp-50h] BYREF
  PVOID P; // [rsp+28h] [rbp-48h] BYREF
  _QWORD Buffer[5]; // [rsp+30h] [rbp-40h] BYREF
  UUID Uuid; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0;
  P = 0LL;
  memset(Buffer, 0, sizeof(Buffer));
  v4 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  v5 = 0;
  Uuid = GUID_NULL;
  SnapshotData = PmGetSnapshotData(a1, (__int64)a2, &P, &v12);
  v7 = P;
  v8 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_DWORD *)P + 5) = 2;
      v5 = 1;
    }
    do
    {
      if ( ExUuidCreate(&Uuid) >= 0 )
      {
        PerformanceCounter = *(LARGE_INTEGER *)&Uuid.Data1;
      }
      else
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        *(LARGE_INTEGER *)&Uuid.Data1 = PerformanceCounter;
      }
      v10 = *(_DWORD *)&Uuid.Data4[4] ^ *(_DWORD *)Uuid.Data4 ^ PerformanceCounter.LowPart ^ PerformanceCounter.HighPart;
      LODWORD(Buffer[3]) = v10;
    }
    while ( RtlLookupElementGenericTableAvl(v4 + 2, Buffer) );
    a2->Mbr.Signature = v10;
    v8 = IoWritePartitionTableEx(*(PDEVICE_OBJECT *)(a1 + 16), a2);
    if ( v8 >= 0 && v5 )
      v8 = PmSetSnapshotData(a1, a2, (__int64)v7, v12);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
