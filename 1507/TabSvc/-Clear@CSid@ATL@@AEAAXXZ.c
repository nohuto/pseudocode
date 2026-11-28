/*
 * XREFs of ?Clear@CSid@ATL@@AEAAXXZ @ 0x180003E34
 * Callers:
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180003E78 (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     sub_18000C216 @ 0x18000C216 (sub_18000C216.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x18001855C (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 * Callees:
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x1800042F4 (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 */

void __fastcall ATL::CSid::Clear(ATL::CSid *this)
{
  *((_DWORD *)this + 20) = 7;
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 88);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 96);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 104);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 112);
  *((_BYTE *)this + 76) = 0;
}
