/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x180213F70
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802123C0 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002EA94 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // r14d
  int v3; // ebx
  CMountPoint *v4; // rdi
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint(*((_DWORD *)this + 3), &v6) >= 0 )
  {
    v4 = v6;
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 392LL))(v6);
    CMountPoint::Release(v4);
  }
  *((_DWORD *)this + 209) = v3;
  if ( !(*((unsigned __int8 (__fastcall **)(char *, char *, __int64, char *))this + 5))(
          (char *)this + 670,
          (char *)this + 696,
          23LL,
          (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
