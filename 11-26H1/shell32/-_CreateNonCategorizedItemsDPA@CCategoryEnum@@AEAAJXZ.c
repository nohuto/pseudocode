/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1801ABA30
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x18032E6C0 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18012A7D8 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18032DEA4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int appended; // ebx
  HDSA *v2; // r15
  unsigned int i; // r12d
  __int64 v5; // rcx
  signed int ElementCount; // r14d
  signed int j; // edi
  ULONG v9; // r8d
  __int64 v10; // [rsp+50h] [rbp-29h] BYREF
  ULONG pnVal; // [rsp+58h] [rbp-21h] BYREF
  __int64 v12; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-11h] BYREF

  appended = 0;
  v2 = (HDSA *)((char *)this + 216);
  v12 = 0LL;
  for ( i = 0;
        !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           i,
           &v12);
        ++i )
  {
    v5 = *((_QWORD *)this + 6);
    v10 = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 80LL))(
                 v5,
                 0LL,
                 &v12,
                 0LL,
                 0LL,
                 0,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v10);
    if ( appended >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      appended = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                   v10,
                   (char *)this + 108,
                   &propvar);
      if ( appended >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        if ( ElementCount )
        {
          for ( j = 0; j < ElementCount; ++j )
          {
            pnVal = 0;
            if ( PropVariantGetUInt32Elem(&propvar, j, &pnVal) < 0 )
            {
              v9 = -2;
              pnVal = -2;
            }
            else
            {
              v9 = pnVal;
            }
            if ( v9 != -2 )
              CCategoryEnum::_AddItemToCategory(this, (const struct tagITEMKEY *)&v12, v9);
          }
        }
        else
        {
          appended = 0;
          if ( (*((_BYTE *)this + 92) & 0x40) != 0 )
          {
            if ( *v2 || (unsigned int)CDSA_Base<tagITEMKEY>::Create(v2) )
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, &v12);
            else
              appended = -2147024882;
          }
        }
        PropVariantClear(&propvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)appended;
}
