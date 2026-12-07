/*
 * XREFs of ?cRef@RBRUSH@@QEAAJJH@Z
 * Callers:
 *     ?vTryToCacheRealization@@YAXPEAVEBRUSHOBJ@@PEAVRBRUSH@@PEAVBRUSH@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RBRUSH::cRef(RBRUSH *this, unsigned int a2, int a3)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a3 )
  {
    GreProbeAndWriteToUntrustedVa((__int64)this, 4LL, (__int64)&v4, 4LL, 1LL);
    return v4;
  }
  else
  {
    *(_DWORD *)this = a2;
  }
  return a2;
}
