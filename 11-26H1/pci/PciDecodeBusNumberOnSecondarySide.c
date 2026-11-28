/*
 * XREFs of PciDecodeBusNumberOnSecondarySide @ 0x14000B578
 * Callers:
 *     ExpressRootPortBuildPmeRequestors @ 0x140009738 (ExpressRootPortBuildPmeRequestors.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x140081D68 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 * Callees:
 *     PciFpbResourceDescriptorContainsRange @ 0x1400140B8 (PciFpbResourceDescriptorContainsRange.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciDecodeBusNumberOnSecondarySide(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // r9
  int v5; // eax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  v7 = 0LL;
  v4 = (_DWORD *)(a1 + 324);
  if ( a3 && a2 == (unsigned __int8)*v4 )
    return 0;
  v5 = *(_DWORD *)(a1 + 1592);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
  {
    if ( a2 >= (unsigned __int8)*v4 )
      return a2 <= (unsigned __int8)*(_DWORD *)(a1 + 328);
    return 0;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _DWORD *))(a1 + 1624))(*(_QWORD *)(a1 + 1600), 1LL, &v7, v4);
  return PciFpbResourceDescriptorContainsRange(v7, v3, v3);
}
