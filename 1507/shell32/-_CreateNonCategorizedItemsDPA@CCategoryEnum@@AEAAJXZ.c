/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x180262AAC
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x180261B50 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z @ 0x1802622E0 (-_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x180262344 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 */

__int64 __fastcall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int v2; // esi
  unsigned int i; // r15d
  signed int ElementCount; // eax
  signed int v5; // edi
  signed int v6; // ebx
  HRESULT UInt32Elem; // eax
  ULONG v8; // r8d
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  ULONG pnVal; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           i,
           v12);
        ++i )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**((_QWORD **)this + 6) + 80LL))(
           *((_QWORD *)this + 6),
           0LL,
           v12,
           0LL,
           0LL,
           0,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v10);
    if ( v2 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v2 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             (char *)this + 108,
             &propvar);
      if ( v2 >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        v5 = ElementCount;
        if ( ElementCount )
        {
          v6 = 0;
          if ( ElementCount > 0 )
          {
            do
            {
              UInt32Elem = PropVariantGetUInt32Elem(&propvar, v6, &pnVal);
              v8 = pnVal;
              if ( UInt32Elem < 0 )
                v8 = -2;
              pnVal = v8;
              if ( v8 != -2 )
                CCategoryEnum::_AddItemToCategory((HDPA *)this, (const struct tagITEMKEY *)v12, v8);
              ++v6;
            }
            while ( v6 < v5 );
          }
        }
        else
        {
          v2 = CCategoryEnum::_AddItem(this, (const struct tagITEMKEY *)v12);
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v2;
}
