/*
 * XREFs of ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 * Callers:
 *     ?bMergeScanline@STACKMEMOBJ@@QEAA_NAEAVRGNOBJ@@@Z
 *     ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 *     ?bSearchAllSpans@?$FLOODBM@$0A@@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall STACKOBJ::bExpandScanline(STACKOBJ *this, unsigned int a2, int a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  unsigned int *v7; // rbp
  unsigned int *v8; // rax
  unsigned int *v9; // rbx

  v3 = 24LL;
  v4 = a2 + 160;
  if ( a3 != 1 )
  {
    v3 = 16LL;
  }
  v7 = *(unsigned int **)((char *)this + v3);
  if ( v4 <= a2 )
  {
    return 0LL;
  }
  v8 = (unsigned int *)PALLOCNOZ(v4, 1684817479LL);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  memmove(v8, v7, *v7);
  *v9 = v4;
  Win32FreePool(v7);
  if ( a3 == 1 )
  {
    *((_QWORD *)this + 3) = v9;
  }
  else
  {
    *((_QWORD *)this + 2) = v9;
  }
  return 1LL;
}
