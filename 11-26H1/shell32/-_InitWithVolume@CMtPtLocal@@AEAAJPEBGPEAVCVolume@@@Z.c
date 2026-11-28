/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800D5970
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D48E4 (-IsLowMICProcess@@YAHXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D5824 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805A2D0C (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(wchar_t *this, const unsigned __int16 *a2, struct CVolume *a3)
{
  HRESULT v6; // edi
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rax
  CMountPoint *v10; // rcx
  size_t v12; // [rsp+20h] [rbp-38h]

  v6 = StringCopyWorkerW(this + 26, 0x104uLL, (size_t *)a3, a2, v12);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
    *((_QWORD *)this + 72) = a3;
    PathCchAddBackslash(this + 26, 0x104uLL);
    *((_DWORD *)this + 146) = CMountPoint::IsDriveLetter(a2);
    v7 = IsLowMICProcess() ? 0xFFFFFFFA : 0;
    v8 = *(_QWORD *)(*((_QWORD *)this + 72) + 16LL);
    v9 = *(_QWORD *)this;
    *((_DWORD *)this + 10) = v7 + 131103;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = -2147483647LL;
    (*(void (__fastcall **)(wchar_t *, const unsigned __int16 *, __int64))(v9 + 96))(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      v8);
    if ( (unsigned int)CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
        CMountPoint::_UpdateCommentFromDesktopINI(v10);
    }
  }
  return (unsigned int)v6;
}
