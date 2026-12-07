/*
 * XREFs of _GetVolumeInformationWithTimeout
 * Callers:
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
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
  {
    *a2 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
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
      && (int)CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v12, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v11 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v12);
  }
  return v11;
}
