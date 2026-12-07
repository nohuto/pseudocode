/*
 * XREFs of MiDbgPteWriteInProgress
 * Callers:
 *     MiDbgCopyMemoryInternal
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

__int64 __fastcall MiDbgPteWriteInProgress(__int64 a1)
{
  unsigned __int64 v2; // rbp
  _KPROCESS *Process; // rsi
  _KPROCESS **v4; // rcx
  unsigned __int16 *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+32h] [rbp-36h]
  __int16 v9; // [rsp+36h] [rbp-32h]
  unsigned int v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  v8 = 0;
  if ( v2 < 0xFFFF800000000000uLL )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  else
  {
    Process = 0LL;
  }
  v7 = 0;
  v6[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
  v6[0] = (unsigned __int16 *)&KeActiveProcessors;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v10, v6) )
  {
    v4 = *(_KPROCESS ***)(KeGetPrcb(v10) + 40136);
    if ( v4 && *v4 == Process && v4[1] == (_KPROCESS *)(((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
    {
      *(_QWORD *)(a1 + 56) = ((_QWORD)v4[2] << 12) | v2 & 0xFFF;
      return 0LL;
    }
  }
  return 3221225473LL;
}
