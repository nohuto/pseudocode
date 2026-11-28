/*
 * XREFs of ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14009BB34
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14009C450 (GetConnectedAccountUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CustomParseLookupName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  wchar_t *v3; // rax
  unsigned __int16 *v4; // rsi
  __int64 v5; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v7; // rax
  unsigned int v8; // r10d
  unsigned __int16 *v9; // r11

  v3 = wcsrchr(a1, 0x5Cu);
  if ( v3 )
  {
    v4 = v3 + 1;
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    ProcessHeap = GetProcessHeap();
    v7 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v5 + 2);
    if ( v7 )
    {
      StringCchCopyW(v7, v5 + 1, v4);
      *a2 = v9;
    }
    else
    {
      return 14;
    }
  }
  else
  {
    return 13;
  }
  return v8;
}
