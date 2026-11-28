/*
 * XREFs of ?CreateInstance@CImmersiveLauncherKeyStrokeForward@@SAJPEAPEAUIImmersiveLauncherKeyStrokeForward@@@Z @ 0x1802A0834
 * Callers:
 *     ?Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z @ 0x18029B39C (-Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveLauncherKeyStrokeForward@@QEAA@XZ @ 0x1802A0798 (--0CImmersiveLauncherKeyStrokeForward@@QEAA@XZ.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::CreateInstance(struct IImmersiveLauncherKeyStrokeForward **a1)
{
  CImmersiveLauncherKeyStrokeForward *v2; // rbx
  CImmersiveLauncherKeyStrokeForward *v3; // rax
  CImmersiveLauncherKeyStrokeForward *v4; // rax
  int v5; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CImmersiveLauncherKeyStrokeForward *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v4 = CImmersiveLauncherKeyStrokeForward::CImmersiveLauncherKeyStrokeForward(v3), (v2 = v4) != 0LL) )
  {
    v5 = (**(__int64 (__fastcall ***)(CImmersiveLauncherKeyStrokeForward *, GUID *, struct IImmersiveLauncherKeyStrokeForward **))v4)(
           v4,
           &GUID_1a2e9ab0_b57e_485c_a4f2_454e1160306d,
           a1);
    if ( v5 < 0 )
      *a1 = 0LL;
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(CImmersiveLauncherKeyStrokeForward *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v5;
}
