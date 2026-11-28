/*
 * XREFs of ?Compare@CCompareUserNames@@QEBAHAEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@0@Z @ 0x18030737C
 * Callers:
 *     ??$BinarySearchEx@VCCompareUserNames@@@?$CTSimpleFixedArray@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareUserNames@@AEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@PEA_K@Z @ 0x180306FF4 (--$BinarySearchEx@VCCompareUserNames@@@-$CTSimpleFixedArray@V-$ComPtr@VCSwitchUserTile@@@WRL@Mic.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCompareUserNames::Compare(const WCHAR *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  int v11; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-18h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-18h]
  LPCWCH lpString2; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  lpString2 = a1;
  v4 = 0;
  LOBYTE(a1) = *(_BYTE *)(*(_QWORD *)a2 + 16LL);
  if ( (_BYTE)a1 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)a3 + 16LL) )
      return (_BYTE)a1 != 0 ? -1 : 1;
  }
  else if ( *(_BYTE *)(*(_QWORD *)a3 + 16LL) )
  {
    return (_BYTE)a1 != 0 ? -1 : 1;
  }
  v5 = (const unsigned __int16 *)(*(_QWORD *)a2 + 32LL);
  lpString1 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v5, v6, bIgnoreCase, (unsigned __int16 **)&lpString1) >= 0 )
  {
    v9 = -1LL;
    v10 = (const unsigned __int16 *)(*(_QWORD *)a3 + 32LL);
    lpString2 = 0LL;
    do
      ++v9;
    while ( v10[v9] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v9, bIgnoreCasea, (unsigned __int16 **)&lpString2) >= 0 )
    {
      v11 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1);
      if ( v11 == 1 )
      {
        v4 = -1;
      }
      else if ( v11 == 3 )
      {
        v4 = 1;
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  CoTaskMemFree((LPVOID)lpString1);
  return v4;
}
