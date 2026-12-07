/*
 * XREFs of MiScanRelocationPage
 * Callers:
 *     MiRelocateValidateFixups
 * Callees:
 *     MiCreateFixupRecord
 *     MiOffsetToProtos
 */

__int64 __fastcall MiScanRelocationPage(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  __int64 v8; // r13
  __int64 v10; // rdx
  int v11; // r15d
  unsigned int v12; // esi
  int v13; // r8d
  unsigned int v14; // ecx
  int v15; // r10d
  unsigned __int16 v16; // bx
  __int16 v17; // ax
  __int64 result; // rax
  unsigned int v20; // [rsp+90h] [rbp+18h]

  v6 = a5;
  v8 = a2;
  v10 = a1;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a5 + 56LL) + 64LL);
  v15 = 0;
  v20 = v14;
  while ( 1 )
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v16 = *a4 & 0xFFF;
    if ( *a4 < 0x1000u )
    {
      goto LABEL_9;
    }
    v17 = *a4 >> 12;
    if ( v17 == 3 )
    {
      if ( v16 <= 0xFFCu )
      {
        goto LABEL_7;
      }
      v12 = 4;
      v11 = 2;
    }
    else
    {
      if ( v17 != 10 )
      {
        return 3221226089LL;
      }
      if ( v16 <= 0xFF8u )
      {
        goto LABEL_7;
      }
      v11 = 0;
      v12 = 8;
    }
    v15 = 1;
LABEL_7:
    if ( (v8 & 0xFFF) != 0 && (unsigned __int64)((v8 & 0xFFF) + v16) > 0xFFE || (unsigned int)v8 + v16 < v14 )
    {
      return 3221226089LL;
    }
LABEL_9:
    if ( !v15 )
    {
      goto LABEL_10;
    }
    if ( v13 )
    {
      return 3221225595LL;
    }
    result = MiCreateFixupRecord(v6, v10, (unsigned int)v8 + v16, v11, v12, a4, a6);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (MiFlags & 0x80000) != 0 && (*(_DWORD *)(v6 + 92) & 0xC0000) != 0 )
    {
      a5 = 0LL;
      if ( (MiOffsetToProtos(v6, v8 + v16 + (unsigned __int64)v12, (unsigned __int64 *)&a5)[8] & 4) != 0 )
      {
        return 3221225595LL;
      }
    }
    v14 = v20;
    v15 = 0;
    v10 = a1;
    v13 = 1;
LABEL_10:
    --a3;
    ++a4;
  }
}
