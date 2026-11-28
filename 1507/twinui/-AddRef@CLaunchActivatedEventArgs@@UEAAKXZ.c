/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x18004B770
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x1800520AC (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Micr.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x180052414 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x18014F8C0 (-AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x18014F8D0 (-AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x18014F8E0 (-AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x18014F8F0 (-AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WGA@EAAKXZ @ 0x18014F900 (-AddRef@CLaunchActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WGI@EAAKXZ @ 0x18014F910 (-AddRef@CLaunchActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WHA@EAAKXZ @ 0x18014F920 (-AddRef@CLaunchActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WHI@EAAKXZ @ 0x18014F930 (-AddRef@CLaunchActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WKI@EAAKXZ @ 0x18014F940 (-AddRef@CLaunchActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WLA@EAAKXZ @ 0x18014F950 (-AddRef@CLaunchActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ @ 0x18014F960 (-AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WMI@EAAKXZ @ 0x18014F970 (-AddRef@CLaunchActivatedEventArgs@@WMI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::AddRef(CLaunchActivatedEventArgs *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 27);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 27, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
