/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x1802956B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x18024EE2C (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x18024EEB8 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x18024EEF4 (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  unsigned int v2; // esi
  __int64 result; // rax

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(this[2]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[2]) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed((const wchar_t *)this[2]) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this[2] + 184LL))(this[2]) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  if ( (*(_BYTE *)a2 & 0x20) != 0 )
    v2 |= 0x20u;
  result = 0LL;
  *a2 = v2;
  return result;
}
