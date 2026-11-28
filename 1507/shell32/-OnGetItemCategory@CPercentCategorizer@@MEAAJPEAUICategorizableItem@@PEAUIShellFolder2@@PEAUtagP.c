/*
 * XREFs of ?OnGetItemCategory@CPercentCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180222D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetItemCategory(
        CPercentCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  LONG v6; // esi
  __int64 v7; // rax
  bool v8; // zf
  char *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  ULONG v12; // eax
  ULONG v13; // edx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+48h] [rbp-40h]

  v6 = -10;
  if ( *((_DWORD *)this + 43) )
    goto LABEL_5;
  v7 = *(_QWORD *)((char *)this + 156) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)((char *)this + 164) - *(_QWORD *)PKEY_Null.fmtid.Data4;
  v8 = v7 == 0;
  v9 = (char *)this + 24;
  if ( !v8 )
LABEL_5:
    v9 = (char *)this + 156;
  v10 = *(_OWORD *)v9;
  v17 = *((_DWORD *)v9 + 4);
  v11 = *(_QWORD *)a2;
  v16 = v10;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, __int128 *, PROPVARIANT *))(v11 + 24))(a2, &v16, &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      v12 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      v13 = v12;
      if ( v12 <= 0x64 )
      {
        if ( *((_DWORD *)this + 38) )
          v13 = 100 - v12;
        v6 = 10 * (v13 / 0xA);
      }
    }
    PropVariantClear(&propvarIn);
  }
  a4->lVal = v6;
  a4->vt = 19;
  return 0LL;
}
