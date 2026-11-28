/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802C9654
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1802CDFF4 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002B3B8 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801504B0 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, __int64 a2, unsigned int a3)
{
  const unsigned __int16 *v3; // rbx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  CMountPoint *v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 132);
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66, a2, a3);
  v5 = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v3, (unsigned int *)&v5) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(v5, &v6) >= 0 )
    {
      (*(void (__fastcall **)(CMountPoint *, __int64))(*(_QWORD *)v6 + 272LL))(v6, a2);
      CMountPoint::Release(v6);
    }
  }
}
