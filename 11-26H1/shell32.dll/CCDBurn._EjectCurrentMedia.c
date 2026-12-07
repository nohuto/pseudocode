/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, HWND a2)
{
  const unsigned __int16 *v2; // rbx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  CMountPoint *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 132);
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66);
  v4 = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v2, (unsigned int *)&v4) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CMountPoint::GetMountPoint((unsigned int)v4, &v5) >= 0 )
    {
      (*(void (__fastcall **)(CMountPoint *, HWND))(*(_QWORD *)v5 + 272LL))(v5, a2);
      CMountPoint::Release(v5);
    }
  }
}
