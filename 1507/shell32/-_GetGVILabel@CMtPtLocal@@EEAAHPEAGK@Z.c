/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180353160
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1801498E8 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x18014994C (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabel(CVolume **this, char *a2, unsigned int a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rcx
  _DWORD *v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  *(_WORD *)a2 = 0;
  v6 = 1;
  if ( CMtPtLocal::CanUseVolume((CMtPtLocal *)this) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CVolume **))(*v7 + 472LL))(this)
      && (*((unsigned int (__fastcall **)(CVolume **))*this + 64))(this) )
    {
      return (int)CVolume::GetLabel(this[72], a2, a3) >= 0;
    }
  }
  else
  {
    v8 = (_DWORD *)v7[72];
    if ( !v8 || *v8 )
    {
      v10 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CVolume **))(*v7 + 544LL))(this);
      sub_1803538D0(v10, (unsigned __int16 *)a2, 0LL, 0LL, 0LL, 0);
    }
    else
    {
      v9 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CVolume **))(*v7 + 544LL))(this);
      if ( (unsigned int)sub_1803538D0(v9, v12, 0LL, 0LL, 0LL, 0) )
        CVolume::SetLabel((HLOCAL *)this[72], v12);
    }
  }
  return v6;
}
