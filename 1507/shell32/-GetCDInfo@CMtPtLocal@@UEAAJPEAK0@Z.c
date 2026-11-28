/*
 * XREFs of ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180122A60
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001E36C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetCDInfo(CMtPtLocal *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // edi

  *a2 = 0;
  *a3 = 0;
  v6 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
      return (unsigned int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), a2, a3);
    else
      return 1;
  }
  return v6;
}
