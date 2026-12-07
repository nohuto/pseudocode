/*
 * XREFs of HalpInitializeDeferredErrorVector
 * Callers:
 *     HalpInterruptInitializeLocalUnit
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptSetLineStateInternal
 */

__int64 __fastcall HalpInitializeDeferredErrorVector(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // r11
  __int64 v5; // r11
  _OWORD v7[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]
  int v9; // [rsp+70h] [rbp+10h] BYREF
  int v10; // [rsp+74h] [rbp+14h]

  v10 = -8;
  v3 = *(_DWORD *)(a1 + 240) == 2;
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 256);
  memset(v7, 0, sizeof(v7));
  if ( !v3 || !HalpInterruptFindLines(&v9, 0LL, a3) )
  {
    return 0LL;
  }
  *(_QWORD *)&v7[0] = 1LL;
  memset((char *)&v7[1] + 12, 0, 20);
  *((_QWORD *)&v7[0] + 1) = 0x1000000001LL;
  LODWORD(v8) = 54;
  *(_QWORD *)&v7[1] = 0x1FFFFFFFFLL;
  DWORD2(v7[1]) = 3;
  HIDWORD(v8) = HalpInterruptGetPriority(v4, 0x36u);
  return HalpInterruptSetLineStateInternal(v5, (__int64)&v9, (__int64)v7);
}
