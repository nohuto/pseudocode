/*
 * XREFs of MiAddPartitionDataToCrashDump
 * Callers:
 *     MmAddPrivateDataToCrashDump
 * Callees:
 *     MiAddPartitionToCrashDump
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall MiAddPartitionDataToCrashDump(__int64 a1)
{
  int v2; // edx
  unsigned int v3; // edi
  unsigned int *Buffer; // r8
  unsigned int v5; // ecx
  _BOOL8 v6; // r9
  int v7; // esi
  unsigned int i; // r10d
  __int64 v9; // rax
  unsigned int *v10; // r15
  char *v11; // r8
  __int64 j; // r9
  unsigned __int64 v13; // rax
  unsigned int SizeOfBitMap; // ecx
  char v16; // [rsp+70h] [rbp+18h]

  v2 = MiAddRangeToCrashDump(a1, (unsigned __int64)qword_140E2EF88, 8LL, 0);
  if ( v2 >= 0 )
  {
    v2 = MiAddRangeToCrashDump(a1, (unsigned __int64)qword_140E2EF68, 16LL, 0);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v2 = MiAddRangeToCrashDump(
             a1,
             (unsigned __int64)qword_140E2EF68->Buffer,
             8
           * (((qword_140E2EF68->SizeOfBitMap & 0x3F) != 0) + ((unsigned __int64)qword_140E2EF68->SizeOfBitMap >> 6)),
             0);
      if ( v2 >= 0 )
      {
        do
        {
          Buffer = qword_140E2EF68->Buffer;
          v16 = (char)Buffer;
          v5 = qword_140E2EF68->SizeOfBitMap - 1;
          v6 = ((unsigned __int8)Buffer & 4) != 0;
          v7 = ((unsigned __int8)Buffer & 4) != 0LL ? 0x20 : 0;
          for ( i = v3 < qword_140E2EF68->SizeOfBitMap ? v3 : 0; v5 - i == -1; i = 0 )
          {
            v9 = 0xFFFFFFFFLL;
LABEL_15:
            if ( !i )
            {
              goto LABEL_20;
            }
            SizeOfBitMap = v3 + 1;
            if ( v3 + 1 > qword_140E2EF68->SizeOfBitMap )
            {
              SizeOfBitMap = qword_140E2EF68->SizeOfBitMap;
            }
            v5 = SizeOfBitMap - 1;
          }
          v10 = &Buffer[-v6];
          v11 = (char *)&v10[2 * ((unsigned __int64)(v7 + i) >> 6)];
          for ( j = ~*(_QWORD *)v11 | ((1LL << ((unsigned __int8)v7 + (unsigned __int8)i)) - 1);
                j == -1;
                j = ~*(_QWORD *)v11 )
          {
            v11 += 8;
            if ( v11 > (char *)&v10[2 * ((unsigned __int64)(v7 + v5) >> 6)] )
            {
              goto LABEL_11;
            }
          }
          _BitScanForward64(&v13, ~j);
          v9 = ((unsigned int)((v11 - (char *)v10) >> 3) << 6) + (unsigned int)v13;
          if ( (unsigned int)v9 > v7 + v5 )
          {
LABEL_11:
            v9 = 0xFFFFFFFFLL;
LABEL_14:
            Buffer = qword_140E2EF68->Buffer;
            v6 = (v16 & 4) != 0;
            goto LABEL_15;
          }
          if ( (_DWORD)v9 == -1 )
          {
            goto LABEL_14;
          }
          v9 = (unsigned int)(v9 - v7);
LABEL_20:
          if ( (unsigned int)v9 < v3 )
          {
            break;
          }
          if ( (_DWORD)v9 == -1 )
          {
            break;
          }
          v3 = v9 + 1;
          v2 = MiAddPartitionToCrashDump(a1, *((ULONG_PTR **)qword_140E2EF88 + v9));
        }
        while ( v2 >= 0 );
        if ( v2 >= 0 )
        {
          if ( !qword_140E2EFB8
            || (v2 = MiAddRangeToCrashDump(
                       a1,
                       qword_140E2EFB8,
                       8 * (((qword_140E2EFB0 & 0x3F) != 0) + ((unsigned __int64)qword_140E2EFB0 >> 6)),
                       0),
                v2 >= 0) )
          {
            if ( qword_140E2EFC0 )
            {
              return (unsigned int)MiAddRangeToCrashDump(a1, qword_140E2EFC0, 0x2000000LL, 0);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
