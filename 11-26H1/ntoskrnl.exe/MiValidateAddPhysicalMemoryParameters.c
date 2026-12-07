/*
 * XREFs of MiValidateAddPhysicalMemoryParameters
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     _tlgKeywordOn
 *     MiLogAddPhysicalMemory
 */

__int64 __fastcall MiValidateAddPhysicalMemoryParameters(
        ULONG_PTR *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r11
  ULONG_PTR v10; // r10
  ULONG_PTR v11; // r11
  __int64 v12; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d

  if ( (*a2 & 0xFFF) != 0 )
  {
    return 3221225711LL;
  }
  if ( (*a3 & 0xFFF) != 0 )
  {
    return 3221225712LL;
  }
  v8 = *(_QWORD *)a2;
  v9 = *(_QWORD *)a3;
  if ( (a4 & 0x8000) != 0 )
  {
    if ( (v8 & 0x3FFFF000) != 0 )
    {
      return 3221225711LL;
    }
    if ( (v9 & 0x3FFFF000) != 0 )
    {
      return 3221225712LL;
    }
    if ( (a4 & 0x1000) == 0 || (a4 & 0x100000) == 0 || (a4 & 0xFFEB4AFF) != 0 )
    {
      return 3221225714LL;
    }
  }
  v10 = v8 >> 12;
  v11 = v9 >> 12;
  v12 = v11 + v10;
  if ( v10 >= v11 + v10 )
  {
    return 3221225711LL;
  }
  if ( v12 - 1 > (unsigned __int64)qword_140E2DB60 )
  {
    if ( (a4 & 0x100000) == 0 )
    {
      v12 = qword_140E2DB60 + 1;
      if ( v10 < qword_140E2DB60 + 1 )
      {
        v11 = v12 - v10;
        goto LABEL_14;
      }
      return 3221225711LL;
    }
    return 3221225712LL;
  }
LABEL_14:
  if ( v11 + v10 >= qword_140E34B70 && v10 < qword_140E34B70 + 2048 || v11 + v10 >= 0x3FFFFFFFFELL )
  {
    return 3221225496LL;
  }
  if ( (a4 & 0x100) != 0 && (a4 & 0xF2) != 0 )
  {
    return 3221225714LL;
  }
  *(_DWORD *)(a6 + 40) = a4 | 1;
  *(_QWORD *)(a6 + 48) = a1;
  if ( a1 != &MiSystemPartition )
  {
    *(_DWORD *)(a6 + 40) = a4 | 9;
  }
  *(_QWORD *)(a6 + 56) = a5;
  *(_QWORD *)(a6 + 16) = v10;
  *(_QWORD *)(a6 + 24) = v12;
  *(_QWORD *)(a6 + 32) = v11;
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 256LL) )
  {
    MiLogAddPhysicalMemory(v14, (unsigned __int16 *)a1, (__int64)a2, v15, v16, 0LL);
  }
  return 0LL;
}
