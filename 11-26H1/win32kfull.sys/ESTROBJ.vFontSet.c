/*
 * XREFs of ?vFontSet@ESTROBJ@@QEAAXJ@Z
 * Callers:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?GrepGetStringBitmapW@@YAIAEAVDCOBJ@@PEAGIPEAUSTRINGBITMAP@@I@Z
 * Callees:
 *     Feature_3013840184__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ESTROBJ::vFontSet(ESTROBJ *this, int a2)
{
  *((_DWORD *)this + 59) = a2;
  *((_DWORD *)this + 12) = 0;
  if ( (unsigned int)Feature_3013840184__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 13) = 0;
  }
}
