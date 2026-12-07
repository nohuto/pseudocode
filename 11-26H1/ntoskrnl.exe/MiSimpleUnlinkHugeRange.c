/*
 * XREFs of MiSimpleUnlinkHugeRange
 * Callers:
 *     MiCanBeginHugeIoPageAccessor
 *     MiUnlinkHugeRangeEx
 * Callees:
 *     MiHugePfnPartition
 *     MiUpdateHugeRangeZeroFreeBitmap
 */

unsigned __int64 __fastcall MiSimpleUnlinkHugeRange(unsigned __int64 *a1, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // r9d
  unsigned __int64 *v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int64 result; // rax

  MiHugePfnPartition((_QWORD *)(qword_140E2EFC0 + 8 * (*(_QWORD *)&a3 & 0x3FFFFFLL)));
  v7 = *v6;
  v8 = *v6 >> 15;
  v9 = v7 >> 37;
  v10 = v8 << 15;
  v11 = v8 & 0x3FFFFF;
  if ( (v9 & 0x3FFFFF) != 0 )
  {
    *(_QWORD *)(qword_140E2EFC0 + 8 * (v9 & 0x3FFFFF)) = v10 ^ (*(_QWORD *)(qword_140E2EFC0 + 8 * (v9 & 0x3FFFFF)) ^ v10) & 0xFFFFFFE000007FFFuLL;
  }
  else
  {
    *a1 = v10 ^ (*a1 ^ v10) & 0xFFFFFFE000007FFFuLL;
    if ( !v11 && v4 != 5 )
    {
      MiUpdateHugeRangeZeroFreeBitmap(v5, v4, 0);
      v12 = v9 << 37;
LABEL_7:
      result = v12 ^ (v12 ^ *a1) & 0xF800001FFFFFFFFFuLL;
      *a1 = result;
      return result;
    }
  }
  v12 = v9 << 37;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  result = *(_QWORD *)(qword_140E2EFC0 + 8 * v11);
  *(_QWORD *)(qword_140E2EFC0 + 8 * v11) = v12 ^ (result ^ v12) & 0xF800001FFFFFFFFFuLL;
  return result;
}
