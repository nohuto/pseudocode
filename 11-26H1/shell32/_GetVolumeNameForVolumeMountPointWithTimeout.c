/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800D81FC
 * Callers:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D80F8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800D9170 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805A5394 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800D82E8 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800D831C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_BOOL8 __fastcall GetVolumeNameForVolumeMountPointWithTimeout(STRSAFE_PCNZWCH pszSrc, unsigned __int16 *a2)
{
  BOOL v4; // edi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rbx
  size_t *v8; // r8
  size_t v9; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  v4 = 0;
  v5 = (unsigned __int16 *)operator new(0x438uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CGetVolumeNameForVolumeMountPointParams::`vftable';
    memset_0(v5 + 16, 0, 0x20AuLL);
    memset_0(v6 + 277, 0, 0x20AuLL);
    if ( StringCopyWorkerW(v6 + 16, 0x105uLL, v8, pszSrc, v9) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v6) )
    {
      v4 = (int)StringCchCopyW(a2, 0x32uLL, v6 + 277) >= 0;
    }
    CReferenceCounted::Release((CReferenceCounted *)v6);
  }
  return v4;
}
