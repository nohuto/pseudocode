/*
 * XREFs of MiSetVadBits
 * Callers:
 *     MiInsertVadCharges
 *     MiUpdateVadBits
 * Callees:
 *     RtlSetBitsEx
 */

void __fastcall MiSetVadBits(__int64 a1)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // rsi
  unsigned __int64 v2; // rdi
  unsigned int v3; // r14d
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  _RTL_BITMAP_EX *v9; // rcx

  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( ActiveProcessors[4].StaticBitmap[6] )
  {
    v2 = ((unsigned __int64)*(unsigned int *)(a1 + 24) >> 4) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 28);
    v3 = 0;
    v4 = ((unsigned __int64)*(unsigned int *)(a1 + 28) >> 4) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 28);
    v5 = 0LL;
    do
    {
      v6 = (-524288 * qword_140E2E208 + (ActiveProcessors[3].StaticBitmap[9 * v5 + 13] << 19)) >> 16;
      if ( v4 >= v6 )
      {
        v7 = v6 + ActiveProcessors[3].StaticBitmap[9 * v5 + 12];
        if ( v2 < v7 )
        {
          v8 = v2;
          if ( v2 < v6 )
          {
            v8 = (-524288 * qword_140E2E208 + (ActiveProcessors[3].StaticBitmap[9 * v5 + 13] << 19)) >> 16;
          }
          v9 = (_RTL_BITMAP_EX *)&ActiveProcessors[3].StaticBitmap[9 * v5 + 12];
          if ( v4 < v7 )
          {
            RtlSetBitsEx(v9, v8 - v6, v4 - v8 + 1);
            if ( v2 >= v6 )
            {
              return;
            }
          }
          else
          {
            RtlSetBitsEx(v9, v8 - v6, v7 - v8);
          }
        }
      }
      v5 = ++v3;
    }
    while ( v3 < ActiveProcessors[4].StaticBitmap[6] );
  }
}
