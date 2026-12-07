/*
 * XREFs of IvtUpdateRemappingDestination
 * Callers:
 *     <none>
 * Callees:
 *     IvtInvalidateRemappingTableEntries
 *     IvtUpdateSingleTargetExtendedDestination
 */

__int64 __fastcall IvtUpdateRemappingDestination(__int64 a1, char a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // r14d
  __int64 i; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  char v11; // dl
  unsigned int updated; // r13d
  int v13; // r12d
  unsigned int v14; // esi
  int v15; // r15d
  char v18; // [rsp+88h] [rbp+10h]
  __int64 v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  v18 = a2;
  v5 = 0;
  for ( i = a1; v5 < *(_DWORD *)(i + 304); ++v5 )
  {
    v7 = *(_QWORD *)(i + 288);
    v8 = 16LL * v5;
    if ( (*(_QWORD *)(v8 + v7) & 1) != 0 && (!a2 || (*(_QWORD *)(v8 + v7) & 0x100LL) != 0) )
    {
      v9 = *(_QWORD *)(v8 + v7) & 4LL;
      v10 = HIDWORD(*(_QWORD *)(v8 + v7));
      v11 = v9 != 0;
      if ( v9 )
      {
        updated = 0;
        v13 = (unsigned __int16)v10;
        v14 = v10 & 0xFFFF0000;
        v15 = 1;
        if ( v13 )
        {
          do
          {
            if ( (v15 & v13) != 0 )
            {
              v14 = v15 | v14 & 0xFFFF0000;
              v13 &= ~v15;
              updated |= IvtUpdateSingleTargetExtendedDestination(v14, v11, a3, v19, a5);
            }
            v15 *= 2;
          }
          while ( v13 );
          i = a1;
        }
      }
      else
      {
        updated = IvtUpdateSingleTargetExtendedDestination(v10, v11, a3, a4, a5);
      }
      a4 = v19;
      if ( HIDWORD(*(_QWORD *)(v8 + v7)) != updated )
      {
        *(_QWORD *)(v8 + v7) = ((unsigned __int64)updated << 32) | (unsigned int)*(_QWORD *)(v8 + v7);
      }
      a2 = v18;
    }
  }
  return IvtInvalidateRemappingTableEntries(i, 0LL);
}
