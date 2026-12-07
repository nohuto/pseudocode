/*
 * XREFs of ?bIsFreeHooked@@YAHPEAUDHPDEV__@@PEAVUMPDOBJ@@@Z
 * Callers:
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 * Callees:
 *     RtlReadUCharFromUser
 */

__int64 __fastcall bIsFreeHooked(struct DHPDEV__ *a1, struct UMPDOBJ *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*((_BYTE *)a2 + 440) )
  {
    ProbeForRead(a1, 1uLL, 1u);
    return (unsigned __int8)RtlReadUCharFromUser(a1 + 4);
  }
  return result;
}
