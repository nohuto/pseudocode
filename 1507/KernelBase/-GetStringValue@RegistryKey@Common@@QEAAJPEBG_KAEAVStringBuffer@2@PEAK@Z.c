/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003398C
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180030630 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     AppXLookupPerMachineValue @ 0x1800B5198 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180032B30 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180032B84 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180033A3C (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4)
{
  unsigned int v8; // ebx
  int result; // eax
  int v10; // eax
  int v11; // ebx
  unsigned int *v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  while ( 1 )
  {
    if ( *((_QWORD *)a4 + 1) )
    {
      v10 = *((_DWORD *)a4 + 4);
      v11 = v10 ? v10 - 1 : 0;
      v8 = v11 + 1;
    }
    else
    {
      v8 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v8, &v13, *((unsigned __int16 **)a4 + 1), v12);
    if ( !result && v13 <= v8 )
      break;
    if ( result != -2147024662 && (result || v13 <= v8) )
      return result;
    if ( v13 > a3 )
      return -2147016669;
    result = Common::StringBuffer::SetCapacity((void **)a4, v13);
    if ( result < 0 )
      return result;
  }
  if ( v13 <= a3 )
    return Common::StringBuffer::SetLength(a4, v13);
  return -2147016669;
}
