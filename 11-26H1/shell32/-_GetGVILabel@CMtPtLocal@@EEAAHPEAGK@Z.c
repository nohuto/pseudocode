/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800D5AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800D6568 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800D6A78 (_GetVolumeInformationWithTimeout.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1805A4F2C (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabel(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  CVolume **v3; // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rax
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (CVolume **)((char *)this + 576);
  *a2 = 0;
  v7 = 1;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) && (*((_BYTE *)*v3 + 32) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 488LL))(v8)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return CVolume::GetLabel(*v3, a2, a3) >= 0;
    }
  }
  else if ( !*v3 || *(_DWORD *)*v3 )
  {
    v10 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    GetVolumeInformationWithTimeout(v10, a2, 0LL, 0LL, 0LL, 0);
  }
  else
  {
    v11 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    if ( (unsigned int)GetVolumeInformationWithTimeout(v11, v12, 0LL, 0LL, 0LL, 0) )
      CVolume::SetLabel(*v3, v12);
  }
  return v7;
}
