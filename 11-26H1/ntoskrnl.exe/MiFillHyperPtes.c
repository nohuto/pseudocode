/*
 * XREFs of MiFillHyperPtes
 * Callers:
 *     MiMakeHyperRangeAccessible
 * Callees:
 *     MiMakeHyperPteDemandZero
 *     MiMakeSystemAddressValid
 *     MiReadPteShadow
 *     MiUnlockPageTableInternal
 */

void __fastcall MiFillHyperPtes(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // r9
  __int64 v6; // rax
  unsigned int v7; // ebp
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rsi
  _KPROCESS *Process; // r13
  unsigned __int64 v11; // r15
  __int64 v12; // rdx
  __int64 PteShadow; // rax
  unsigned int v14; // [rsp+24h] [rbp-84h]
  ULONG_PTR BugCheckParameter4[15]; // [rsp+30h] [rbp-78h]

  for ( i = 0LL; i != 4; ++i )
  {
    v6 = 2 * i;
    BugCheckParameter4[v6] = a1;
    BugCheckParameter4[v6 + 1] = a2;
    a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    a2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v7 = 0;
  v14 = 0;
  do
  {
    v8 = BugCheckParameter4[2 * (int)(3 - v7)];
    v9 = BugCheckParameter4[2 * (int)(3 - v7) + 1];
    if ( *(_DWORD *)a4 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( v8 <= v9 )
      {
        do
        {
          v11 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          MiMakeSystemAddressValid(v8);
          do
          {
            PteShadow = *(_QWORD *)v8;
            if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              PteShadow = MiReadPteShadow(v8, *(_QWORD *)v8);
            }
            if ( !PteShadow )
            {
              MiMakeHyperPteDemandZero((__int64 *)v8, v12, 3 - v7, a4);
            }
            v8 += 8LL;
          }
          while ( v8 <= v9 && (v8 & 0xFFF) != 0 );
          MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v11);
        }
        while ( v8 <= v9 );
        v7 = v14;
      }
    }
    else
    {
      *(_QWORD *)(a4 + 8) += ((__int64)(v9 - v8) >> 3) + 1;
    }
    v14 = ++v7;
  }
  while ( v7 < 4 );
}
