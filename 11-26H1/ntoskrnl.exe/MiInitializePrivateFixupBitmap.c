/*
 * XREFs of MiInitializePrivateFixupBitmap
 * Callers:
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiCreateFixupVad
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     RtlDoesRequireFunctionOverrideFixups
 */

__int64 __fastcall MiInitializePrivateFixupBitmap(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 *v7; // r12
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r13
  int v10; // r15d
  __int64 v12; // rax
  int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+78h] [rbp+10h]
  unsigned int v19; // [rsp+80h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v19 = a3;
  v4 = a2 + 128;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(__int64 **)((*(_QWORD *)(a2 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  v18 = a3 & 2;
  do
  {
    v8 = *(_QWORD *)(v4 + 8);
    v9 = v8 + 8LL * *(unsigned int *)(v4 + 44);
    if ( v8 < v9 )
    {
      v10 = a3 & 1;
      do
      {
        if ( v10 && (unsigned int)v5 < *((_DWORD *)v7 + 14) )
        {
          v12 = *v7;
          v13 = 0;
          v20 = *v7;
          while ( !v13 )
          {
            v14 = (unsigned int)v5;
            if ( *(_QWORD *)(v12 + 8LL * (unsigned int)v5)
              || (v15 = v7[11]) != 0 && *(_QWORD *)(v15 + 8LL * (unsigned int)v5 + 64)
              || (v16 = v7[12]) != 0 && RtlDoesRequireFunctionOverrideFixups(v16, v5)
              || v18 && (unsigned int)HalSystemVectorDispatchEntry(v16, v14, a3, a4) )
            {
              a3 = v5 >> 3;
              *(_BYTE *)((v5 >> 3) + *(_QWORD *)(a1 + 8)) |= 1 << (v5 & 7);
              goto LABEL_6;
            }
            v12 = v20;
            v13 = 1;
          }
        }
        if ( (*(_BYTE *)(v4 + 32) & 0xA) == 0xA )
        {
LABEL_6:
          ++v6;
        }
        v8 += 8LL;
        ++v5;
      }
      while ( v8 < v9 );
      a3 = v19;
    }
    v4 = *(_QWORD *)(v4 + 16);
  }
  while ( v4 );
  return v6;
}
