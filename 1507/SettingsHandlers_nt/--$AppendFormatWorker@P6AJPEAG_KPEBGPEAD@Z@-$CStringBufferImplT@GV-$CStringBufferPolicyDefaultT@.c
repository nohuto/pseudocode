/*
 * XREFs of ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x1800408A8
 * Callers:
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180040B40 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180025A18 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18003670C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18003E450 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180040BB0 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormatWorker<long (*)(unsigned short *,unsigned __int64,unsigned short const *,char *)>(
        __int64 a1,
        __int64 a2,
        size_t *a3,
        va_list a4)
{
  unsigned int v7; // esi
  int v8; // eax
  int v9; // ebx
  int v10; // ecx
  _DWORD *v11; // rbp
  int StringCch; // eax
  int v13; // r8d

  v7 = 1024;
  if ( *(_QWORD *)a1 )
    goto LABEL_6;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_QWORD *)(a1 + 8) = 0LL;
  v8 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
         a1,
         1024LL,
         1LL);
  v9 = v8;
  if ( v8 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 >= 0 )
  {
LABEL_6:
    v11 = (_DWORD *)(a1 + 8);
    while ( 1 )
    {
      StringCch = StringCchVPrintfW(
                    (unsigned __int16 *)(*(_QWORD *)a1 + 2LL * (unsigned int)*v11),
                    (unsigned int)(*(_DWORD *)(a1 + 12) - *v11 + 1),
                    a3,
                    a4);
      v9 = StringCch;
      if ( StringCch >= 0 )
        break;
      if ( StringCch != -2147024774 )
        goto LABEL_15;
      *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)*v11) = 0;
      if ( v7 >= 0x8000 )
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      1024LL,
                      1LL);
        v9 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
      }
      else
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      v7,
                      1LL);
        v9 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
        v7 *= 2;
      }
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
                  *(const unsigned __int16 **)a1,
                  (_DWORD *)(a1 + 8),
                  v13);
    v9 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_17;
LABEL_15:
    v10 = StringCch;
  }
  else
  {
    v10 = v9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return (unsigned int)v9;
}
