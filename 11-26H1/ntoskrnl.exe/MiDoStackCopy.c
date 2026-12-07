/*
 * XREFs of MiDoStackCopy
 * Callers:
 *     <none>
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGetCurrentStackPointer
 *     MiJumpStackTarget
 *     RtlpGetStackLimits
 */

volatile signed __int32 *__fastcall MiDoStackCopy(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4)
{
  unsigned __int64 v4; // rsi
  bool v5; // cf
  volatile signed __int32 *result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+40h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = *(_QWORD *)(a2 + 48) != 0LL;
  BugCheckParameter3[1] = a3;
  BugCheckParameter3[0] = a2;
  BugCheckParameter3[2] = a4;
  if ( v4 > qword_140E2DB60
    || ((*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
    || ((*(_QWORD *)(48 * v4 - 0x220000000000LL + 40) >> 60) & 7) != 2
    || ((v8 = *(_QWORD *)(48 * v4 - 0x220000000000LL), ((v8 >> 1) & 0x7FFFFFFFFFFLL) != 0)
      ? (v9 = 8 * (v8 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL))
      : (v9 = 0LL),
        v9 == -32LL
     || (*(_BYTE *)(48 * v4 - 0x21FFFFFFFFDELL) & 7) != 6
     || (unsigned __int16)*(_DWORD *)(48 * v4 - 0x21FFFFFFFFE0LL) != v5 + 1) )
  {
    *(_DWORD *)(a2 + 32) = -1073740748;
    return MiJumpStackTarget(BugCheckParameter3);
  }
  v13 = 0LL;
  v14 = 0LL;
  if ( RtlpGetStackLimits((char **)&v13, &v14) && (v13 != 0xFFFF800000000000uLL || v14 != -1LL) )
  {
    v10 = (_QWORD *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v11 = (((unsigned __int64)KeGetCurrentStackPointer() >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    while ( (unsigned __int64)v10 <= v11 )
    {
      if ( ((*v10 >> 12) & 0xFFFFFFFFFFLL) == v4 )
      {
        goto LABEL_20;
      }
      ++v10;
    }
    return MiJumpStackTarget(BugCheckParameter3);
  }
LABEL_20:
  result = (volatile signed __int32 *)KeExpandKernelStackAndCalloutInternal(
                                        (ULONG_PTR)MiJumpStackTarget,
                                        (ULONG_PTR)BugCheckParameter3,
                                        (unsigned int)KeKernelStackSize,
                                        1,
                                        0LL);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a2 + 32) = (_DWORD)result;
    return MiJumpStackTarget(BugCheckParameter3);
  }
  return result;
}
