/*
 * XREFs of ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C36E0
 * Callers:
 *     ?QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AB0 (-QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AC0 (-QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AD0 (-QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AE0 (-QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AF0 (-QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169B00 (-QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169B10 (-QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169B20 (-QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169B30 (-QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B910 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CMergedFolder::QueryInterface(CMergedFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_180692440, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      *a3 = this;
      (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)this + 8LL))(this);
      return 0;
    }
  }
  return result;
}
