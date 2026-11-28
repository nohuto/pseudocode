/*
 * XREFs of ?_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z @ 0x18031FA94
 * Callers:
 *     ?PreLoadAll@CTileCacheLogo@@UEAAJXZ @ 0x18031C7E0 (-PreLoadAll@CTileCacheLogo@@UEAAJXZ.c)
 *     ?_PreLoad@CTileCache@@QEAAJIPEAI@Z @ 0x18031F900 (-_PreLoad@CTileCache@@QEAAJIPEAI@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IsBufferPagedIn@@YAHPEBXI@Z @ 0x18031BBB4 (-IsBufferPagedIn@@YAHPEBXI@Z.c)
 */

__int64 __fastcall CTileCache::_PreLoadDataIntoBuffer(
        HANDLE *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned __int8 **a5)
{
  signed int Error; // ebx
  unsigned int v10; // edi
  HANDLE v11; // rcx
  DWORD NumberOfBytesRead; // [rsp+68h] [rbp+20h] BYREF

  Error = 0;
  while ( a3 )
  {
    v10 = 0x100000;
    if ( a3 < 0x100000 )
      v10 = a3;
    if ( (unsigned int)IsBufferPagedIn((unsigned __int64)a2, v10) )
      goto LABEL_20;
    if ( a4 )
      goto LABEL_10;
    a4 = (unsigned __int8 *)operator new[](0x100000uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !a4 )
    {
      Error = -2147024882;
LABEL_10:
      if ( Error < 0 )
        break;
      goto LABEL_11;
    }
    Error = 0;
LABEL_11:
    if ( SetFilePointer(this[10], (_DWORD)a2 - *((_DWORD *)this + 28), 0LL, 0) == -1 && GetLastError() )
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
      break;
    v11 = this[10];
    NumberOfBytesRead = 0;
    if ( !ReadFile(v11, a4, v10, &NumberOfBytesRead, 0LL) )
      Error = ResultFromKnownLastError();
    if ( Error >= 0 && NumberOfBytesRead != v10 )
      Error = -2147418113;
LABEL_20:
    a3 -= v10;
    a2 += v10;
    if ( Error < 0 )
      break;
  }
  if ( a4 )
    *a5 = a4;
  return (unsigned int)Error;
}
