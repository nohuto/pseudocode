/*
 * XREFs of MxMarkValidMappings
 * Callers:
 *     MiInitNucleus
 *     MxMarkValidMappings
 * Callees:
 *     MxIsRegularMemory
 *     MxMarkValidMappings
 */

void __fastcall MxMarkValidMappings(_QWORD *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 IsRegularMemory; // rax
  __int64 v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // [rsp+70h] [rbp+8h]

  if ( (unsigned __int64)a1 <= a2 )
  {
    v6 = -1LL;
    v17 = -1LL;
    v8 = (unsigned __int64)a1;
    do
    {
      v9 = *(_QWORD *)v8;
      if ( (*(_QWORD *)v8 & 1) != 0 )
      {
        v10 = (v8 >> 9) & 0x7FFFFFFFF8LL;
        v11 = (*(_QWORD *)(v10 - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL;
        if ( v11 != v6 )
        {
          IsRegularMemory = MxIsRegularMemory(a4, (*(_QWORD *)(v10 - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL);
          if ( IsRegularMemory )
          {
            *(_DWORD *)(IsRegularMemory + 28) |= 1u;
          }
          v17 = v11;
        }
        v13 = 1LL;
        if ( !a3 )
        {
          goto LABEL_13;
        }
        if ( (v9 & 0x80u) == 0LL )
        {
          goto LABEL_13;
        }
        v13 = 512LL;
        v14 = a3;
        if ( a3 == 1 )
        {
          goto LABEL_13;
        }
        do
        {
          v13 <<= 9;
          --v14;
        }
        while ( v14 != 1 );
        if ( v13 )
        {
LABEL_13:
          v15 = (v9 >> 12) & 0xFFFFFFFFFFLL;
          do
          {
            v16 = MxIsRegularMemory(a4, v15);
            if ( v16 )
            {
              *(_DWORD *)(v16 + 28) |= 1u;
            }
            ++v15;
            --v13;
          }
          while ( v13 );
          if ( a3 && (v9 & 0x80u) == 0LL && v8 != 0xFFFFF6FB7DBEDF68uLL )
          {
            MxMarkValidMappings(
              (__int64)(v8 << 25) >> 16,
              ((__int64)(v8 << 25) >> 16) + 4088,
              (unsigned int)(a3 - 1),
              a4);
          }
        }
      }
      v6 = v17;
      v8 += 8LL;
    }
    while ( v8 <= a2 );
  }
}
