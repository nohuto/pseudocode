/*
 * XREFs of SHFileOperationEx @ 0x18020DF98
 * Callers:
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1801F72E8 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802544C0 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x18037ECD8 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x18037F174 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803D9FFC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0730 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804A2B40 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 */

__int64 __fastcall SHFileOperationEx(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // r14d
  int v10; // r12d
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  int v14; // eax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF

  v9 = -2147024809;
  if ( !a1 || a1 > 4 && a1 - 6 > 1 )
    return (unsigned int)v9;
  v9 = SHCreateFileOperation(a6, a5, a3, &v18);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v19 = 0;
  v10 = -2147467259;
  if ( a7 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, a7, &v19);
  if ( a3 )
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 64LL))(v18, a3);
  if ( v9 >= 0 )
  {
    v11 = a1 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 3 )
          {
            v9 = -2147467263;
            goto LABEL_22;
          }
          v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, a2);
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 152LL))(v18, a2);
        }
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 136LL))(v18, a2, a4);
      }
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 120LL))(v18, a2, a4);
    }
    v9 = v14;
    if ( v14 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
  }
LABEL_22:
  if ( v10 >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v19);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)v9;
}
