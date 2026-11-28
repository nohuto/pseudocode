/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801EEA9C
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x180359C70 (SHELL32_CMountPoint_DoAutorun.c)
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x180499150 (-_AutorunPromptThreadProc@@YAKPEAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A96A8 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9948 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x180353EA0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 */

void __fastcall CMountPoint::DoAutorun(const unsigned __int16 *a1, unsigned int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  CMountPoint *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v6) >= 0 )
  {
    v4 = (CAutoPlayParams *)operator new(0x78uLL);
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *(_QWORD *)v4 = &CAutoPlayParams::`vftable';
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 13) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      if ( (int)CAutoPlayParams::Init(v4, v6, a1, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          CAutoPlayParams::PromptUser(v5, 0x53u, 0LL);
        else
          CAutoPlayParams::DoAutorun(v5);
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release(v6);
  }
}
