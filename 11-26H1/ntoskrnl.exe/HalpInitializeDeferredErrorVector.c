/*
 * XREFs of HalpInitializeDeferredErrorVector
 * Callers:
 *     HalpInterruptInitializeLocalUnit
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptSetLineStateInternal
 */

__int64 __fastcall HalpInitializeDeferredErrorVector(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r11
  __int64 v3; // r11
  _OWORD v5[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h]
  int v7; // [rsp+70h] [rbp+10h] BYREF
  int v8; // [rsp+74h] [rbp+14h]

  v8 = -8;
  v1 = *(_DWORD *)(a1 + 240) == 2;
  v6 = 0LL;
  v7 = *(_DWORD *)(a1 + 256);
  memset(v5, 0, sizeof(v5));
  if ( !v1 || !HalpInterruptFindLines(&v7, 0LL) )
  {
    return 0LL;
  }
  *(_QWORD *)&v5[0] = 1LL;
  memset((char *)&v5[1] + 12, 0, 20);
  *((_QWORD *)&v5[0] + 1) = 0x1000000001LL;
  LODWORD(v6) = 54;
  *(_QWORD *)&v5[1] = 0x1FFFFFFFFLL;
  DWORD2(v5[1]) = 3;
  HIDWORD(v6) = HalpInterruptGetPriority(v2, 0x36u);
  return HalpInterruptSetLineStateInternal(v3, (__int64)&v7, (__int64)v5);
}
