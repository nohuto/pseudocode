/*
 * XREFs of ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x18003E478
 * Callers:
 *     ?CustomErrorLookup@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z @ 0x180039EC8 (-CustomErrorLookup@-$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z.c)
 *     ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003A7D4 (-FormatMessageHelper@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANC.c)
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003A944 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 *     ?GetErrorDescriptionFromCurrentAppImage@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003AB68 (-GetErrorDescriptionFromCurrentAppImage@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003AC24 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPE.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
