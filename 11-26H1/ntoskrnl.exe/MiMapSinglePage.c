/*
 * XREFs of MiMapSinglePage
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiCopyDataPageToImagePage
 *     MiInitializeForkMaps
 *     MiUpdateForkMaps
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiReservePtes
 */

unsigned __int64 __fastcall MiMapSinglePage(unsigned __int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  unsigned int v9; // r8d
  unsigned __int64 result; // rax

  v7 = a1;
  if ( a1 )
  {
    v8 = (_QWORD *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( *v8 )
    {
      *v8 = 0LL;
      MiFlushSingleTbEntry(a1, 2, 1);
    }
    goto LABEL_4;
  }
  result = MiReservePtes((__int64)&qword_140E369E8, 1u);
  v8 = (_QWORD *)result;
  if ( result )
  {
    v7 = (__int64)(result << 25) >> 16;
    if ( (a4 & 2) != 0 )
    {
      *(_QWORD *)result = 0LL;
      return v7;
    }
LABEL_4:
    v9 = (((a3 >> 31) & 0xFFFFFFFD) + 4) | 2;
    if ( (a3 & 0x40000000) != 0 )
    {
      v9 = ((a3 >> 31) & 0xFFFFFFFD) + 4;
    }
    if ( (*(_DWORD *)(48 * a2 - 0x220000000000LL + 32) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(48 * a2 - 0x220000000000LL + 32) & 0xC00000) == 0x800000 )
      {
        v9 |= 0x18u;
      }
    }
    else
    {
      v9 |= 8u;
    }
    *v8 = MiMakeValidPte((unsigned __int64)v8, a2, v9 | 0xA0000000);
    return v7;
  }
  return result;
}
