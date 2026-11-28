/*
 * XREFs of ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003AC24
 * Callers:
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003A944 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003ACA4 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyTyp_ea_18003ACA4.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003A7D4 (-FormatMessageHelper@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANC.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x18003E478 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
        DWORD a1,
        const void *a2,
        const unsigned __int16 **a3,
        _DWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // rax
  int v10; // [rsp+30h] [rbp-18h] BYREF
  const unsigned __int16 *v11[2]; // [rsp+38h] [rbp-10h] BYREF

  v11[0] = 0LL;
  v6 = CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::FormatMessageHelper(a1, a2, 0xB00u, v11, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v11[0];
    v11[0] = 0LL;
    *a3 = v8;
    *a4 = v10;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(v11);
  return v7;
}
