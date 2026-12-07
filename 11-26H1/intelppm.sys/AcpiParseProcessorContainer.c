/*
 * XREFs of AcpiParseProcessorContainer
 * Callers:
 *     AcpiGetCoordinatedLpiStates
 * Callees:
 *     AcpiParseLpiObject
 *     GetDevExtByAcpiId
 *     RtlUnicodeStringCopyString
 */

__int64 __fastcall AcpiParseProcessorContainer(_DWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  const wchar_t *v7; // rbp
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  _WORD *v10; // rax
  signed int v11; // ecx
  __int64 v12; // r8
  __int16 v13; // r14
  PVOID Pool2; // rax
  int v15; // eax
  PVOID v16; // rax
  unsigned int v17; // r9d
  char *v18; // r11
  __int64 DevExtByAcpiId; // rax
  int v20; // r9d
  __int64 v21; // r10
  __int64 v22; // rax

  v5 = 3LL * a2;
  *(_DWORD *)(a3 + 24) = a1[6 * a2 + 3];
  v6 = (unsigned int)a1[6 * a2 + 4];
  v7 = (const wchar_t *)((char *)a1 + v6);
  if ( !(_DWORD *)((char *)a1 + v6) )
  {
    return (unsigned int)-1073741811;
  }
  v8 = (unsigned __int64)(unsigned int)(*a1 - v6) >> 1;
  v9 = v8;
  v10 = (_WORD *)((char *)a1 + v6);
  if ( (unsigned int)(*a1 - v6) >= 2 )
  {
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
      --v8;
    }
    while ( v8 );
  }
  v11 = v8 == 0 ? 0xC000000D : 0;
  v12 = (v9 - v8) & -(__int64)(v8 != 0);
  if ( v8 )
  {
    v13 = 2 * v12 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * v12 + 2), (ULONG)1919119952);
    *(_QWORD *)(a3 + 8) = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *(_WORD *)(a3 + 2) = v13;
    v11 = RtlUnicodeStringCopyString((PUNICODE_STRING)a3, v7);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    v15 = a1[2 * v5 + 6];
    *(_DWORD *)(a3 + 28) = v15;
    if ( v15 )
    {
      v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)a1[2 * v5 + 6], (ULONG)1919119952);
      *(_QWORD *)(a3 + 32) = v16;
      if ( !v16 )
      {
        return (unsigned int)-1073741670;
      }
      v17 = 0;
      v18 = (char *)a1 + (unsigned int)a1[2 * v5 + 7];
      while ( v17 < a1[2 * v5 + 6] )
      {
        DevExtByAcpiId = GetDevExtByAcpiId(*(_DWORD *)&v18[4 * v17]);
        if ( DevExtByAcpiId )
        {
          *(_DWORD *)(*(_QWORD *)(a3 + 32) + 4 * v21) = *(_DWORD *)(DevExtByAcpiId + 56);
        }
        else
        {
          if ( dword_140019C2C <= (unsigned int)dword_140019304 )
          {
            return (unsigned int)-1073741275;
          }
          *(_DWORD *)(*(_QWORD *)(a3 + 32) + 4 * v21) = -1;
        }
        v17 = v20 + 1;
      }
    }
    v22 = (unsigned int)a1[2 * v5 + 5];
    if ( !(_DWORD)v22 )
    {
      return 0;
    }
    v11 = AcpiParseLpiObject((__int64)a1 + v22, *(const wchar_t **)(a3 + 8), 1, (_QWORD *)(a3 + 16));
    if ( v11 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v11;
}
