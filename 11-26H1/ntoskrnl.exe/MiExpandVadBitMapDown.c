/*
 * XREFs of MiExpandVadBitMapDown
 * Callers:
 *     MiExpandVadBitMap
 * Callees:
 *     MiMakeHyperRangeAccessible
 *     MiUpdateVadBits
 */

__int64 __fastcall MiExpandVadBitMapDown(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r10
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  volatile _KAFFINITY_EX *ActiveProcessors; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  _BYTE *v10; // rsi
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = a1[1];
  v13 = 0LL;
  if ( a3 >= a1[7] )
  {
    v6 = (((v5 - qword_140E2E208) << 19) - a3) >> 16;
    if ( (_WORD)a3 )
    {
      ++v6;
    }
  }
  else
  {
    v6 = (8 * (v5 - qword_140E2E208)) & 0xFFFFFFFFFFFFLL;
  }
  if ( a2 > v6 )
  {
    return 0LL;
  }
  ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors;
  v8 = (a2 >> 6) + ((a2 & 0x3F) != 0);
  v9 = (v8 >> 9) + (((8 * (_WORD)v8) & 0xFFF) != 0LL);
  v10 = (_BYTE *)(v5 - (v9 << 12));
  if ( (int)MiMakeHyperRangeAccessible((unsigned __int64)v10, v5 - 1, &v13) < 0 )
  {
    return 0LL;
  }
  ActiveProcessors[4].StaticBitmap[7] += v13;
  *a1 += v9 << 15;
  a1[1] = v10;
  if ( v10 == (_BYTE *)qword_140E2E208 )
  {
    *v10 |= 1u;
    v12 = 1LL;
  }
  else
  {
    v12 = 0LL;
  }
  a1[2] = v12;
  a1[4] = v12;
  a1[3] = 0LL;
  MiUpdateVadBits((a1[1] - qword_140E2E208) << 19, ((a1[1] - qword_140E2E208) << 19) + (v9 << 31));
  return 1LL;
}
