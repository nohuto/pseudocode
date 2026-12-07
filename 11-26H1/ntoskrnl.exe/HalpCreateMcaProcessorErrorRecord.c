/*
 * XREFs of HalpCreateMcaProcessorErrorRecord
 * Callers:
 *     HalpCreateMachineCheckErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAddMcaToProcessorGenericSection
 *     HalpAddMcaToProcessorSpecificSection
 *     memmove
 *     memset_0
 *     WheaInitializeRecordHeader
 */

__int64 __fastcall HalpCreateMcaProcessorErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // r15d
  unsigned int v9; // r12d
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // edi
  __int64 v14; // r12
  unsigned int v15; // r15d
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  int v18; // ecx
  int v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  memset_0((void *)a3, 0, a4);
  v8 = 72 * *(_DWORD *)(a1 + 24);
  v9 = v8 + 128;
  if ( v8 + 128 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  WheaInitializeRecordHeader((PWHEA_ERROR_RECORD_HEADER)a3);
  *(_WORD *)(a3 + 10) = 5;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  v10 = *(_DWORD *)(a3 + 104);
  *(_DWORD *)(a3 + 20) = a4;
  *(_OWORD *)(a3 + 80) = *(_OWORD *)(a2 + 32);
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 12))) & 2;
  *(_DWORD *)(a3 + 104) = v11;
  *(_DWORD *)(a3 + 104) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 1)) & 4;
  if ( v8 + 320 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  guard_dispatch_icall_no_overrides(a3 + 128, a3 + v9);
  HalpAddMcaToProcessorGenericSection(a2 + 80, (__int64 *)(a3 + v9));
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 128) = v9;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  if ( v8 + 385 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  HalpAddMcaToProcessorSpecificSection(a2 + 80, (unsigned __int64 *)(a3 + (unsigned int)(v8 + 320)), &v20);
  v12 = v20;
  *(_DWORD *)(a3 + 200) = v8 + 320;
  *(_DWORD *)(a3 + 204) = v12;
  v13 = v8 + v12;
  *(_WORD *)(a3 + 208) = 768;
  v14 = (unsigned int)(v8 + v12 + 2408);
  *(GUID *)(a3 + 216) = XPF_PROCESSOR_ERROR_SECTION_GUID;
  *(_DWORD *)(a3 + 248) = *(_DWORD *)(a2 + 20);
  if ( (unsigned int)v14 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  memmove((void *)(a3 + (unsigned int)(v13 + 320)), (const void *)(a2 + 80), 0x828uLL);
  *(_DWORD *)(a3 + 276) = 2088;
  v15 = v13 + 2447;
  *(_DWORD *)(a3 + 272) = v13 + 320;
  *(_WORD *)(a3 + 280) = 768;
  *(GUID *)(a3 + 288) = XPF_MCA_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  if ( v13 + 2447 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  *(_OWORD *)(v14 + a3) = 0LL;
  *(_OWORD *)(v14 + a3 + 16) = 0LL;
  *(_QWORD *)(v14 + a3 + 31) = 0LL;
  *(_QWORD *)(v14 + a3 + 1) |= 1uLL;
  *(_BYTE *)(v14 + a3 + 13) = -1;
  *(_DWORD *)(a3 + 344) = v14;
  *(_OWORD *)(a3 + 360) = RECOVERY_INFO_SECTION_GUID;
  *(_DWORD *)(a3 + 348) = 39;
  *(_WORD *)(a3 + 352) = 768;
  *(_DWORD *)(a3 + 392) = 3;
  v16 = *(_DWORD *)(a2 + 8);
  if ( v13 + v16 + 2447 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v17 = 0;
    memmove((void *)(a3 + v15), (const void *)a2, v16);
    *(_DWORD *)(a3 + 416) = v15;
    v18 = *(_DWORD *)(a2 + 8);
    *(GUID *)(a3 + 432) = WHEA_ERROR_PACKET_SECTION_GUID;
    *(_DWORD *)(a3 + 420) = v18;
    *(_WORD *)(a3 + 424) = 768;
    *(_DWORD *)(a3 + 464) = *(_DWORD *)(a2 + 20);
  }
  return v17;
}
