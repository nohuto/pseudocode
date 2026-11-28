/*
 * XREFs of GetKeyArrayFromPropertyList @ 0x1804E95FC
 * Callers:
 *     SHAddDefaultProperties @ 0x1802531C4 (SHAddDefaultProperties.c)
 *     SHAddDefaultPropertiesByExt @ 0x180253310 (SHAddDefaultPropertiesByExt.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803D81A0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1803DB6F0 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // esi
  HLOCAL v7; // r14
  __int64 v8; // rbp
  int v9; // eax
  void *v11; // [rsp+20h] [rbp-48h] BYREF
  HLOCAL hMem[8]; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 24LL))(a1, &v11);
  if ( v6 >= 0 )
  {
    hMem[0] = 0LL;
    if ( is_mul_ok((unsigned int)v11, 0x14uLL) )
    {
      v6 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v11, 64, 20LL * (unsigned int)v11, hMem);
      if ( v6 >= 0 )
      {
        v7 = hMem[0];
        v8 = 0LL;
        while ( 1 )
        {
          v9 = (int)v11;
          if ( (unsigned int)v8 >= (unsigned int)v11 )
            break;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, HLOCAL *))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 (unsigned int)v8,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 hMem);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(HLOCAL, __int64))(*(_QWORD *)hMem[0] + 24LL))(
                   hMem[0],
                   (__int64)v7 + 20 * v8);
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem[0] + 16LL))(hMem[0]);
          }
          v8 = (unsigned int)(v8 + 1);
          if ( v6 < 0 )
          {
            v9 = (int)v11;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          *a3 = v9;
          *a2 = v7;
          v7 = 0LL;
        }
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
