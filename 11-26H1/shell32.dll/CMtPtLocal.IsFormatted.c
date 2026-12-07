/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v2[72] + 32LL) & 1) != 0 )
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
        v6 = (int)CGetVolumeInformationParams::GetOutParams(
                    (CGetVolumeInformationParams *)v8,
                    0LL,
                    0,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0) >= 0;
      }
      CReferenceCounted::Release((CReferenceCounted *)v8);
    }
    return v6;
  }
  return v3;
}
