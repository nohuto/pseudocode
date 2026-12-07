/*
 * XREFs of HalpCreateNMIErrorRecord
 * Callers:
 *     HalpCreateErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     WheaInitializeRecordHeader
 */

__int64 __fastcall HalpCreateNMIErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // r14d
  unsigned int v9; // r12d
  unsigned int v10; // ebx
  __int64 v11; // r15
  unsigned int v12; // edx
  int v13; // ecx

  memset_0((void *)a3, 0, a4);
  v8 = 72 * *(_DWORD *)(a1 + 24);
  v9 = v8 + 128;
  if ( v8 + 128 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  WheaInitializeRecordHeader((PWHEA_ERROR_RECORD_HEADER)a3);
  v11 = (unsigned int)(v8 + 320);
  *(_WORD *)(a3 + 10) = 3;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = a4;
  *(GUID *)(a3 + 80) = NMI_NOTIFY_TYPE_GUID;
  if ( (unsigned int)v11 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  guard_dispatch_icall_no_overrides(a3 + 128, a3 + v9);
  *(_DWORD *)(a3 + 212) |= 1u;
  v12 = v8 + 332;
  *(_DWORD *)(a3 + 128) = v9;
  *(_DWORD *)(a3 + 200) = v11;
  *(_DWORD *)(a3 + 204) = 12;
  *(_WORD *)(a3 + 208) = 768;
  *(GUID *)(a3 + 216) = NMI_SECTION_GUID;
  *(_DWORD *)(a3 + 248) = *(_DWORD *)(a2 + 20);
  if ( v8 + 332 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  *(_QWORD *)(v11 + a3) = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(v11 + a3 + 8) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a3 + 272) = v12;
  v13 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a3 + 276) = v13;
  *(_WORD *)(a3 + 280) = 768;
  *(GUID *)(a3 + 288) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  if ( v8 + v13 + 332 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v10 = 0;
    memmove((void *)(a3 + v12), (const void *)a2, *(unsigned int *)(a2 + 8));
  }
  return v10;
}
