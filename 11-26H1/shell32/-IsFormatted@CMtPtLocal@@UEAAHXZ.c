/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1800D60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800D82E8 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800D831C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1805A41F4 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  unsigned __int16 *v5; // rbp
  BOOL v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  v3 = 1;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v2[72] + 32LL) & 1) != 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
      || (*(_DWORD *)(*((_QWORD *)this + 72) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    v6 = 0;
    v7 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[2] = 1;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      *(_QWORD *)v7 = &CGetVolumeInformationParams::`vftable';
      memset_0(v7 + 8, 0, 0x20AuLL);
      memset_0((char *)v8 + 554, 0, 0x20AuLL);
      *(_QWORD *)(v8 + 269) = 0LL;
      v8[271] = 0;
      memset_0(v8 + 272, 0, 0x20AuLL);
      if ( (int)StringCchCopyW((unsigned __int16 *)v8 + 16, 0x105uLL, v5) >= 0
        && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v8) )
      {
        v6 = CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v8, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0) >= 0;
      }
      CReferenceCounted::Release((CReferenceCounted *)v8);
    }
    return v6;
  }
  return v3;
}
