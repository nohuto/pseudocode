/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x1800D6A78
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800D5AD0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1805A3F10 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1805A42F0 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1805A5C60 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800D82E8 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800D831C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1805A41F4 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 */

__int64 __fastcall GetVolumeInformationWithTimeout(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v11; // esi
  _QWORD *v12; // rbx

  v11 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v12[2] = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 2) = 1;
    *v12 = &CGetVolumeInformationParams::`vftable';
    memset_0(v12 + 4, 0, 0x20AuLL);
    memset_0((char *)v12 + 554, 0, 0x20AuLL);
    *(_QWORD *)((char *)v12 + 1076) = 0LL;
    *((_DWORD *)v12 + 271) = 0;
    memset_0(v12 + 136, 0, 0x20AuLL);
    if ( (int)StringCchCopyW((unsigned __int16 *)v12 + 16, 0x105uLL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v12)
      && CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v11 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v12);
  }
  return v11;
}
