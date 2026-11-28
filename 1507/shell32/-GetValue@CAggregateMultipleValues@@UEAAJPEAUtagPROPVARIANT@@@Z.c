/*
 * XREFs of ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18050C180
 * Callers:
 *     <none>
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x18008BB70 (CMultipleValues_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x180502A10 (-GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetValue(CAggregateMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int v4; // esi
  __int64 v5; // rdi
  int v6; // r14d
  __int64 v7; // rdi
  void *v9; // [rsp+20h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+90h] [rbp+50h] BYREF
  char v12; // [rsp+98h] [rbp+58h] BYREF

  *(_OWORD *)&a2->vt = 0uLL;
  a2->bstrblobVal.pData = 0LL;
  v4 = CMultipleValues_CreateInstance(0LL, (__int64)&PKEY_Null, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    v11 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v11);
    if ( v4 >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= v11 )
          break;
        v4 = CChangeRecordArray::GetAt((HDSA *)this, v6, (struct tagITEM_CHANGE_RECORD *)&v12);
        if ( v4 >= 0 )
        {
          if ( (unsigned __int8)(~v12 & 4) >> 2 )
          {
            v7 = *((_QWORD *)this + 2);
            memset(&pvar, 0, sizeof(pvar));
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v7 + 88LL))(
                   v7,
                   (unsigned int)v6,
                   &pvar);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        ++v6;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
