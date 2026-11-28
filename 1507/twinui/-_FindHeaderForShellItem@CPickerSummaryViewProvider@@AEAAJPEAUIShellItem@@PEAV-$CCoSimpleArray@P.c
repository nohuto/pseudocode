/*
 * XREFs of ?_FindHeaderForShellItem@CPickerSummaryViewProvider@@AEAAJPEAUIShellItem@@PEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9EE8
 * Callers:
 *     ?MapTargetItemToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@IPEAPEAVElement@DirectUI@@@Z @ 0x1802C9CC0 (-MapTargetItemToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElement@Di.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_FindHeaderForShellItem(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v13; // [rsp+50h] [rbp-29h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v16[24]; // [rsp+78h] [rbp-1h] BYREF

  *a4 = 0LL;
  v6 = *a2;
  v13 = 0LL;
  v8 = (*v6)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v16);
    if ( v8 >= 0 )
    {
      pvar.vt = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v13 + 104LL))(v13, v16, &pvar);
      if ( v8 >= 0 )
      {
        v9 = 1LL;
        while ( 1 )
        {
          if ( v9 >= a3[1] || *a4 )
            goto LABEL_18;
          if ( !element_cast<CSummaryGridTileElement>(*(_QWORD *)(*a3 + 8 * v9)) )
          {
            v8 = -2147467259;
            goto LABEL_17;
          }
          v8 = 0;
          if ( v9 == a3[1] - 1LL )
            break;
          if ( !(unsigned int)operator==((__int64)v16, (__int64)&PKEY_DateModified) )
          {
            if ( CompareStringEx(0LL, 8u, *(LPCWCH *)(v11 + 384), -1, pvar.bstrVal, -1, 0LL, 0LL, 0LL) != 3 )
              goto LABEL_17;
LABEL_12:
            v10 = *(_QWORD *)(*a3 + 8 * v9 - 8);
LABEL_13:
            *a4 = v10;
            goto LABEL_17;
          }
          FileTime1 = *(FILETIME *)(v11 + 360);
          if ( CompareFileTime(&FileTime1, &pvar.filetime) < 0 )
            goto LABEL_12;
LABEL_17:
          ++v9;
          if ( v8 < 0 )
            goto LABEL_18;
        }
        v10 = *(_QWORD *)(*a3 + 8 * v9);
        goto LABEL_13;
      }
LABEL_18:
      PropVariantClear(&pvar);
      if ( v8 >= 0 && !*a4 )
        v8 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v8;
}
