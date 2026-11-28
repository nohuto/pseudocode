/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1804F6070
 * Callers:
 *     SHDisplayNameFromScopeAndSubQueries @ 0x1804F75F8 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 */

__int64 __fastcall _GetScopeItemName(struct IScopeItem *a1, enum _SIGDN a2, struct _tagpropertykey *a3, LPVOID *a4)
{
  HRESULT v7; // esi
  __int64 v8; // rdx
  LPVOID v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, LPVOID *))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 120LL))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v11);
    if ( v7 >= 0 )
    {
      if ( !a3->pid
        && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1
        && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Null.fmtid.Data4
        || (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
             v11,
             a3,
             &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 48LL))(v11, 0x40000000LL, &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 (v13 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v7 >= 0 )
          {
            v9 = *a4;
            v12 = 4;
            if ( (int)SHMapUrlToZone(v9, v8, 1LL, &v12) >= 0 && !v12 )
            {
              CoTaskMemFree(*a4);
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
