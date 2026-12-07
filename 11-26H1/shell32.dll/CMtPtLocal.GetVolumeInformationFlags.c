/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ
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

__int64 __fastcall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rcx
  unsigned __int16 *v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v9; // [rsp+70h] [rbp+18h]

  v1 = 0;
  v8 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 488LL))(v3)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return *(unsigned int *)(*((_QWORD *)this + 72) + 60LL);
    }
  }
  else
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    v6 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      *(_QWORD *)v6 = &CGetVolumeInformationParams::`vftable';
      memset_0(v6 + 8, 0, 0x20AuLL);
      memset_0((char *)v7 + 554, 0, 0x20AuLL);
      *(_QWORD *)(v7 + 269) = 0LL;
      v7[271] = 0;
      memset_0(v7 + 272, 0, 0x20AuLL);
      if ( (int)StringCchCopyW((unsigned __int16 *)v7 + 16, 0x105uLL, v5) >= 0
        && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v7) )
      {
        CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v7, 0LL, 0, 0LL, 0LL, &v8, 0LL, 0);
        v1 = v8;
      }
      CReferenceCounted::Release((CReferenceCounted *)v7);
    }
  }
  return v1;
}
