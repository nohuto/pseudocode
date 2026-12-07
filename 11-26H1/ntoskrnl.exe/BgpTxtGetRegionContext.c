/*
 * XREFs of BgpTxtGetRegionContext
 * Callers:
 *     AnFwDisplayFade
 * Callees:
 *     BgpFwAllocateMemory
 */

__int64 __fastcall BgpTxtGetRegionContext(__int64 a1)
{
  __int64 v2; // r8
  int v3; // ecx
  _QWORD *i; // rdx
  BOOL v5; // edi
  __int64 result; // rax

  if ( !a1 || (*(_DWORD *)(a1 + 72) & 1) == 0 || !FontLibraryInitialized )
  {
    return 0LL;
  }
  v2 = FopFontFileListHead;
  v3 = -1073741275;
  if ( (__int64 *)FopFontFileListHead == &FopFontFileListHead )
  {
    i = 0LL;
  }
  else
  {
    do
    {
      for ( i = *(_QWORD **)(v2 + 40); i != (_QWORD *)(v2 + 40); i = (_QWORD *)*i )
      {
        if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
        {
          v3 = 0;
          goto LABEL_9;
        }
      }
      v2 = *(_QWORD *)v2;
      i = 0LL;
    }
    while ( (__int64 *)v2 != &FopFontFileListHead );
  }
LABEL_9:
  if ( v3 < 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 48) == (_QWORD)i;
  result = BgpFwAllocateMemory(0x24uLL);
  if ( result )
  {
    *(_OWORD *)result = 0LL;
    *(_OWORD *)(result + 16) = 0LL;
    *(_DWORD *)(result + 32) = 0;
    *(_QWORD *)result = *(_QWORD *)a1;
    *(_QWORD *)(result + 8) = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(result + 16) = *(_DWORD *)(a1 + 16);
    *(_QWORD *)(result + 28) = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(result + 20) = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(result + 24) = v5;
  }
  return result;
}
