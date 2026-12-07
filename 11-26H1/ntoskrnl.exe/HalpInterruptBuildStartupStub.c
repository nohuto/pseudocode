/*
 * XREFs of HalpInterruptBuildStartupStub
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 * Callees:
 *     HalpInterruptCreateGdtEntry32
 *     memmove
 *     MmGetPhysicalAddress
 */

PVOID HalpInterruptBuildStartupStub()
{
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  char *v1; // rdi
  PHYSICAL_ADDRESS v2; // rbx
  char *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r8
  unsigned int v6; // r10d
  __int64 v7; // r8
  __int16 v8; // r11
  unsigned __int64 v9; // rax
  PVOID result; // rax

  PhysicalAddress = MmGetPhysicalAddress(HalpInterruptGlobalStartupBlock);
  v1 = (char *)HalpInterruptGlobalStartupBlock;
  v2 = PhysicalAddress;
  memmove(HalpInterruptGlobalStartupBlock, HalpRMStub, 0x72CuLL);
  v3 = v1 + 1836;
  *(_OWORD *)(v1 + 1836) = HalpPMStub;
  v1 += 1933;
  *((_OWORD *)v3 + 1) = xmmword_14002D0B0;
  *((_OWORD *)v3 + 2) = xmmword_14002D0C0;
  *((_OWORD *)v3 + 3) = xmmword_14002D0D0;
  *((_OWORD *)v3 + 4) = xmmword_14002D0E0;
  *((_OWORD *)v3 + 5) = xmmword_14002D0F0;
  v3[96] = 86;
  *((_WORD *)HalpInterruptGlobalStartupBlock + 42) = 48;
  *((_DWORD *)HalpInterruptGlobalStartupBlock + 20) = v2.LowPart + (_DWORD)v3 - (_DWORD)HalpInterruptGlobalStartupBlock;
  memmove(v1, HalpLMIdentityStub, HalpLMIdentityStubEnd - (_BYTE *)HalpLMIdentityStub);
  *((_WORD *)HalpInterruptGlobalStartupBlock + 45) = 16;
  *(_DWORD *)((char *)HalpInterruptGlobalStartupBlock + 86) = v2.LowPart
                                                            + (_DWORD)v1
                                                            - (_DWORD)HalpInterruptGlobalStartupBlock;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 12) = HalpInterruptGlobalStartupBlock;
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 16, 48, v4, 0xFFFFFFFF, 27, 0);
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 16, 32, v5, v6, 19, 0);
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 16, 16, v7, 0, v8, 1);
  *((_WORD *)HalpInterruptGlobalStartupBlock + 4) = 63;
  *(_DWORD *)((char *)HalpInterruptGlobalStartupBlock + 10) = v2.LowPart + 16;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 13) = __readmsr(0x277u);
  v9 = __readmsr(0xC0000080);
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 14) = ((unsigned __int64)HIDWORD(v9) << 32) | (unsigned int)v9;
  result = HalpInterruptGlobalStartupBlock;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 14) &= ~0x400uLL;
  HalpInterruptGlobalStartupCodePhysical = v2.QuadPart;
  return result;
}
