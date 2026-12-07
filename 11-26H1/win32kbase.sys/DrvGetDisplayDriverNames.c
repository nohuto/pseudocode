/*
 * XREFs of DrvGetDisplayDriverNames
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     DrvBuildDevmodeList
 *     DrvEscapeRemoteDrivers
 * Callees:
 *     memmove
 *     PALLOCNOZ
 */

unsigned int *__fastcall DrvGetDisplayDriverNames(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // rax
  unsigned int *v5; // rdi
  int v6; // esi
  unsigned int v7; // r14d
  unsigned int *v8; // rbx
  __int64 v9; // rax

  v3 = *(_WORD **)(a1 + 200);
  v5 = 0LL;
  v6 = 0;
  if ( v3 )
  {
    v7 = 0;
    while ( *v3 )
    {
      ++v7;
      do
      {
        ++v3;
        v6 += 2;
      }
      while ( *v3 );
      ++v3;
      v6 += 2;
    }
    v5 = (unsigned int *)PALLOCNOZ(v6 + 24 * v7 + 26, 1936876615LL, a3);
    if ( v5 )
    {
      v8 = &v5[6 * v7 + 6];
      memmove(v8, *(const void **)(a1 + 200), (unsigned int)(v6 + 2));
      v9 = 0LL;
      *v5 = 0;
      while ( *(_WORD *)v8 )
      {
        *(_QWORD *)&v5[4 * v9 + 4] = v8;
        if ( *v5 >= v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 151;
          return v5;
        }
        *(_QWORD *)&v5[4 * *v5 + 2] = *(_QWORD *)(a1 + 136);
        v9 = *v5 + 1;
        *v5 = v9;
        while ( *(_WORD *)v8 )
        {
          v8 = (unsigned int *)((char *)v8 + 2);
        }
        v8 = (unsigned int *)((char *)v8 + 2);
      }
    }
  }
  return v5;
}
