/*
 * XREFs of ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x180223834
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802236CC (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800A812C (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1802209AC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     CreateCategoryDescriptionWithLayoutPattern @ 0x1804FDC98 (CreateCategoryDescriptionWithLayoutPattern.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 */

__int64 __fastcall CDetailCategorizer::_AddCategoryForValue(
        HDPA *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4,
        unsigned int *a5)
{
  unsigned __int64 v7; // r9
  int appended; // esi
  HLOCAL v10; // r14
  int v11; // edx
  int FilterConditionValue; // eax
  int v13; // r15d
  PVOID v14; // rax
  int v16; // [rsp+40h] [rbp-38h]
  int i[2]; // [rsp+58h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-18h] BYREF

  v7 = -1LL;
  v16 = (int)a3;
  *a5 = -10;
  do
    ++v7;
  while ( a2[v7] );
  appended = _AllocStringWorker<CTLocalAllocPolicy>(this, (__int64)a2, a2, v7, 1LL, &hMem);
  if ( appended >= 0 )
  {
    v10 = hMem;
    appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(this + 19, hMem, i);
    if ( appended >= 0 )
    {
      v10 = 0LL;
      FilterConditionValue = CreateFilterConditionValueEx(v16, v11, (int)this + 24, 1, (__int64)a4);
      v13 = i[0];
      appended = FilterConditionValue;
      if ( FilterConditionValue < 0 )
        goto LABEL_11;
      appended = CreateCategoryDescriptionWithLayoutPattern((unsigned int)i[0], a4, this + 3, 0LL, hMem, 0LL);
      if ( appended >= 0 )
      {
        appended = CHashTable<IUnknown,unsigned short>::AddPtr(
                     (CByteHashTable *)(this + 20),
                     (const unsigned __int8 *)a2,
                     *(__int64 *)i);
        if ( appended >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 8LL))(*(_QWORD *)i);
          *a5 = v13;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 16LL))(*(_QWORD *)i);
      }
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      if ( appended < 0 )
      {
LABEL_11:
        v14 = g_pfn_DPA_DeletePtr(this[19], v13);
        LocalFree(v14);
      }
    }
    LocalFree(v10);
  }
  return (unsigned int)appended;
}
