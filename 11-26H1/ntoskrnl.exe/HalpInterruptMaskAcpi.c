/*
 * XREFs of HalpInterruptMaskAcpi
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptPicLine
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptMaskAcpi(char a1)
{
  __int64 v2; // r8
  __int64 *Lines; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rcx
  unsigned int v7; // r9d
  __int64 v8; // r11
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0;
  HalpInterruptPicLine(&v11, (unsigned __int16)word_140FBC0EE);
  HalpInterruptApplyOverrides((__int64)&v11, 0LL, 0LL);
  Lines = HalpInterruptFindLines((int *)&v11, (__int64)&v10, v2);
  if ( !Lines )
  {
    return HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x90Cu);
  }
  v4 = Lines[5];
  v5 = 56LL * v10;
  if ( a1 )
  {
    *(_DWORD *)(v5 + v4 + 12) |= 0x10u;
  }
  else
  {
    *(_DWORD *)(v5 + v4 + 12) &= ~0x10u;
  }
  v6 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
  if ( v6 )
  {
    return HalpInterruptSetLineStateInternal(v6, (__int64)&v11, *(_QWORD *)(v8 + 40) + 56LL * v7);
  }
  else
  {
    return HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x91Cu);
  }
}
