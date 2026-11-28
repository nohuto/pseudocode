/*
 * XREFs of PremultiplyAlphaChannel @ 0x1801C01DC
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x1802708A0 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PremultiplyAlphaChannel(__int64 a1)
{
  CTileHost *v1; // rbx

  v1 = qword_18072CC60;
  if ( qword_18072CC60 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072CC60, (const CHAR *)0x188);
    v1 = qword_18072CC60;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))v1)(a1, 0LL);
  else
    return 0LL;
}
