/*
 * XREFs of HalpHvStartVirtualProcessorViaXboxNanovisor
 * Callers:
 *     HalpHvStartProcessor
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpHvStartVirtualProcessorViaXboxNanovisor(unsigned __int8 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 result; // rax
  _DWORD v4[1024]; // [rsp+1020h] [rbp+0h] BYREF

  v2 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)v2 = -1073741823;
  *(_OWORD *)(v2 + 4096) = *(_OWORD *)a2;
  *(_OWORD *)(v2 + 4112) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v2 + 4128) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v2 + 4144) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(v2 + 4160) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v2 + 4176) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(v2 + 4192) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(v2 + 4208) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(v2 + 4224) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(v2 + 4240) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(v2 + 4256) = *(_OWORD *)(a2 + 160);
  *(_OWORD *)(v2 + 4272) = *(_OWORD *)(a2 + 176);
  *(_OWORD *)(v2 + 4288) = *(_OWORD *)(a2 + 192);
  *(_OWORD *)(v2 + 4304) = *(_OWORD *)(a2 + 208);
  *(_QWORD *)(v2 + 4280) = *(_QWORD *)(a2 + 184) | 0x400LL;
  __writemsr(
    0x40000074u,
    MmGetPhysicalAddress((PVOID)(((unsigned __int64)v4 & 0xFFFFFFFFFFFFF000uLL) + 4096)).QuadPart & 0xFFFFFFFFFFFFF000uLL | a1);
  result = 0LL;
  *(_DWORD *)v2 = 0;
  return result;
}
