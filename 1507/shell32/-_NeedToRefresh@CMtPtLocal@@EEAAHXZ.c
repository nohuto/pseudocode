/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148C00
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1801486AC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801487F0 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180149090 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1801494B4 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803537F8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  CVolume *v10; // rax
  CVolume *v11; // rcx
  struct CVolume *VolumeByMtPt; // rax
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // rbx
  CVolume *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v16 = 0;
    v6 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v7 = *((_QWORD *)this + 72);
    LODWORD(v15) = 4;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v6 + 1416) + 88LL))(
           v6 + 1416,
           *(_QWORD *)(v7 + 8) + 20LL,
           L"Generation",
           &v16,
           &v15);
    v9 = *((_QWORD *)this + 72);
    v16 &= -(v8 != 0);
    if ( v16 != *(_DWORD *)(v9 + 24) )
    {
      v10 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v9 + 104));
      if ( v10 )
        CVolume::Release(v10);
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(char **)(*((_QWORD *)this + 72) + 104LL), &v15) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((char *)this + 52, &v15) < 0 )
      {
        return 1;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 576);
    if ( !v4 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((const unsigned __int16 *)this + 26);
      if ( !VolumeByMtPt )
        return v2;
      v11 = VolumeByMtPt;
      goto LABEL_10;
    }
    if ( *(_DWORD *)v4 )
    {
      v13 = *(const WCHAR **)(v4 + 8);
      v15 = 0LL;
      v14 = v13 + 10;
      CMtPtLocal::_RemoveVolumeByGUID(v13);
      if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v14, &v15) >= 0 )
      {
LABEL_9:
        v11 = v15;
LABEL_10:
        CVolume::Release(v11);
        return 1;
      }
    }
  }
  return v2;
}
