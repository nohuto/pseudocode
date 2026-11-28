/*
 * XREFs of GetPropertyFromFilterCondition @ 0x18051871C
 * Callers:
 *     ?GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z @ 0x1804FD9F0 (-GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetPropertyFromLeafCondition @ 0x1805189C8 (GetPropertyFromLeafCondition.c)
 */

__int64 __fastcall GetPropertyFromFilterCondition(__int64 a1, __int64 a2, _QWORD *a3)
{
  int PropertyFromLeafCondition; // esi
  DWORD pid; // r13d
  GUID v6; // kr00_16
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r15
  BYTE *pData; // xmm1_8
  __int64 v13; // [rsp+28h] [rbp-61h] BYREF
  void *v14; // [rsp+30h] [rbp-59h] BYREF
  struct IEnumUnknown *v15; // [rsp+38h] [rbp-51h] BYREF
  int v16; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT v17; // [rsp+48h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-29h]
  GUID v19; // [rsp+78h] [rbp-11h] BYREF
  DWORD v20; // [rsp+88h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
    a3[1] = 0LL;
    a3[2] = 0LL;
  }
  PropertyFromLeafCondition = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v13);
  if ( PropertyFromLeafCondition >= 0 )
  {
    PropertyFromLeafCondition = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 64LL))(v13, &v16);
    if ( PropertyFromLeafCondition >= 0 )
    {
      if ( v16 == 3 )
      {
        PropertyFromLeafCondition = GetPropertyFromLeafCondition(v13, 0LL, a3);
      }
      else if ( v16 == 1 )
      {
        PropertyFromLeafCondition = (*(__int64 (__fastcall **)(__int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v13 + 72LL))(
                                      v13,
                                      &GUID_00000100_0000_0000_c000_000000000046,
                                      &v15);
        if ( PropertyFromLeafCondition >= 0 )
        {
          pid = PKEY_Null.pid;
          memset(&v17, 0, sizeof(v17));
          fmtid = PKEY_Null.fmtid;
          v6 = PKEY_Null.fmtid;
          do
          {
            if ( (int)SHNextObjectFromEnumUnknown(v15, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v14) < 0 )
              break;
            PropertyFromLeafCondition = GetPropertyFromLeafCondition(v14, &v19, &pvar);
            if ( PropertyFromLeafCondition >= 0 )
            {
              if ( pid )
                goto LABEL_20;
              v7 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
              if ( *(_QWORD *)&v6.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
                v7 = *(_QWORD *)v6.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
              if ( v7 )
              {
LABEL_20:
                if ( pid != v20 )
                  goto LABEL_21;
                v8 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&v19.Data1;
                if ( *(_QWORD *)&v6.Data1 == *(_QWORD *)&v19.Data1 )
                  v8 = *(_QWORD *)v6.Data4 - *(_QWORD *)v19.Data4;
                if ( v8 )
LABEL_21:
                  PropertyFromLeafCondition = -2147467259;
              }
              else
              {
                pid = v20;
                fmtid = v19;
                v17 = pvar;
                memset(&pvar, 0, sizeof(pvar));
                v6 = v19;
              }
              PropVariantClear(&pvar);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          while ( PropertyFromLeafCondition >= 0 );
          if ( !pid )
          {
            v9 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)&v6.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v9 = *(_QWORD *)fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( !v9 )
              PropertyFromLeafCondition = -2147467259;
          }
          if ( PropertyFromLeafCondition >= 0 && a3 )
          {
            pData = v17.bstrblobVal.pData;
            *(_OWORD *)a3 = *(_OWORD *)&v17.vt;
            *(_QWORD *)&v17.vt = 0LL;
            a3[2] = pData;
            *(_OWORD *)&v17.decVal.Lo32 = 0uLL;
          }
          PropVariantClear(&v17);
          ((void (__fastcall *)(struct IEnumUnknown *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        PropertyFromLeafCondition = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)PropertyFromLeafCondition;
}
