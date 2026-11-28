/*
 * XREFs of IppCreateReassembly @ 0x1400198E8
 * Callers:
 *     IppCreateInReassemblySet @ 0x14001986C (IppCreateInReassemblySet.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppReassemblyHashKey @ 0x140103780 (IppReassemblyHashKey.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppCreateReassembly(void *Src, _QWORD *a2, unsigned int a3)
{
  __int64 Pool3; // rax
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r8
  _QWORD v11[9]; // [rsp+30h] [rbp-48h] BYREF

  v11[1] = 0LL;
  v11[0] = 1LL;
  Pool3 = ExAllocatePool3(64LL, 224LL, 1701990473LL, v11, 1);
  v8 = Pool3;
  if ( Pool3 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool3 + 48));
    *(_QWORD *)(v8 + 64) = 1LL;
    *(_DWORD *)(v8 + 80) = 0;
    TtInitializeTimer(v8 + 24);
    memmove((void *)(v8 + 144), Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 40LL) + 40LL));
    *(_QWORD *)(v8 + 56) = a2;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 104) = v8 + 96;
    *(_DWORD *)(v8 + 120) = a3;
    *(_QWORD *)(v8 + 112) = 0LL;
    *(_DWORD *)(v8 + 86) = 0;
    *(_WORD *)(v8 + 84) = 0;
    *(_DWORD *)(v8 + 140) = -1;
    *(_WORD *)(v8 + 136) = 0;
    *(_QWORD *)(v8 + 128) = 0LL;
    *(_DWORD *)(v8 + 184) = 0;
    *(_DWORD *)(v8 + 72) = 1024;
    *(_DWORD *)(v8 + 200) = 0;
    *(_DWORD *)(v8 + 216) = 0;
    *(_BYTE *)(v8 + 220) = 0;
    *(_DWORD *)(v8 + 76) = MEMORY[0xFFFFF78000000014] / 100000;
    *(_QWORD *)(v8 + 16) = (unsigned int)IppReassemblyHashKey(*a2, a3, v8 + 144);
    *(_QWORD *)(v8 + 192) = &gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext(v8 + 208) < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"reassembly WFP context (IPNG)");
      WfpFreeReassemblyContext(*(_QWORD *)(v8 + 208));
      ExFreePoolWithTag((PVOID)v8, 0x65725049u);
      return 0LL;
    }
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"reassembly record (IPNG)");
  }
  return v8;
}
