/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1801224B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVIDriveFlags(CMtPtLocal *this)
{
  unsigned int v1; // edi
  int v3; // ebp
  unsigned int v4; // r14d
  _QWORD *v5; // rcx
  __int64 v6; // rax
  unsigned __int16 *v8; // rax
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  LOBYTE(v3) = 0;
  v12 = 0;
  v4 = 13;
  v11 = 13;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v5[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v5 + 472LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 512LL))(this) )
    {
      v6 = *((_QWORD *)this + 72);
      v3 = *(_DWORD *)(v6 + 60);
      v4 = *(_DWORD *)(v6 + 64);
    }
  }
  else
  {
    v8 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v5 + 544LL))(this);
    v9 = sub_1803538D0(v8, 0LL, &v11, &v12, 0LL, 0);
    v10 = v11;
    LOBYTE(v3) = v12;
    if ( !v9 )
      v10 = 13;
    v4 = v10;
  }
  if ( (v3 & 0x10) != 0 )
    v1 = 0x2000;
  if ( v4 > 0xC )
    v1 |= 0x20u;
  if ( (v3 & 8) != 0 )
    v1 |= 0x800u;
  return v1;
}
