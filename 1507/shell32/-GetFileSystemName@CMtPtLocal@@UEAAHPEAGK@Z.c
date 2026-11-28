/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x180351190
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 */

__int64 __fastcall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rcx
  unsigned __int16 *v8; // rax

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v7 + 472LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 512LL))(this) )
    {
      LOBYTE(v3) = (int)StringCchCopyW(a2, a3, *(char **)(*((_QWORD *)this + 72) + 112LL)) >= 0;
    }
  }
  else
  {
    v8 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v7 + 544LL))(this);
    return (unsigned int)sub_1803538D0(v8, 0LL, 0LL, 0LL, (unsigned __int16 *)a2, a3);
  }
  return v3;
}
