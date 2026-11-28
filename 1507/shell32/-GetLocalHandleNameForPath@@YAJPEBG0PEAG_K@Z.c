/*
 * XREFs of ?GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z @ 0x180474D70
 * Callers:
 *     ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x1804752A0 (-_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z.c)
 *     ?s_OpenChannel@CFileChunkMapAccessChannel@@SAJPEBG_KPEAPEAXPEAPEAV1@@Z @ 0x180475AE8 (-s_OpenChannel@CFileChunkMapAccessChannel@@SAJPEBG_KPEAPEAXPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetLocalHandleNameForPath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rbx
  __int64 result; // rax
  char v5; // cl

  v3 = a3;
  result = StringCchPrintfW(a3, 300LL, L"Local\\%s_%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    while ( *v3 )
    {
      if ( *v3 == 92 )
      {
        if ( v5 )
          *v3 = 47;
        else
          v5 = 1;
      }
      ++v3;
    }
  }
  return result;
}
