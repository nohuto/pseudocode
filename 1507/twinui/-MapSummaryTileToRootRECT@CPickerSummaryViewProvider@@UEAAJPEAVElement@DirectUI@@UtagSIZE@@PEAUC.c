/*
 * XREFs of ?MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C9970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_CompareProperties@CPickerSummaryViewProvider@@AEAAJHU_tagpropertykey@@PEBGPEAU_FILETIME@@PEAUIShellItem2@@PEAH4@Z @ 0x1802C9DC0 (-_CompareProperties@CPickerSummaryViewProvider@@AEAAJHU_tagpropertykey@@PEBGPEAU_FILETIME@@PEAUI.c)
 *     ?_GetSortProperties@CPickerSummaryViewProvider@@AEAAJPEAVElement@DirectUI@@PEAPEBGPEAU_FILETIME@@PEAU_tagpropertykey@@@Z @ 0x1802CA8D0 (-_GetSortProperties@CPickerSummaryViewProvider@@AEAAJPEAVElement@DirectUI@@PEAPEBGPEAU_FILETIME@.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::MapSummaryTileToRootRECT(
        CPickerSummaryViewProvider *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct Geometry::CRect *a4,
        unsigned int *a5)
{
  int SortProperties; // ebx
  int v9; // eax
  int v10; // r15d
  int v11; // r12d
  __int64 *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdi
  CPickerSummaryViewProvider *v15; // rcx
  int v16; // eax
  int v18; // [rsp+40h] [rbp-71h] BYREF
  int v19; // [rsp+44h] [rbp-6Dh] BYREF
  int v20; // [rsp+48h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h] BYREF
  int v22; // [rsp+58h] [rbp-59h]
  int v23; // [rsp+5Ch] [rbp-55h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-51h] BYREF
  struct IShellItem2 *v25; // [rsp+68h] [rbp-49h] BYREF
  struct _FILETIME v26; // [rsp+70h] [rbp-41h] BYREF
  struct Geometry::CRect *v27; // [rsp+78h] [rbp-39h]
  unsigned __int16 *v28; // [rsp+80h] [rbp-31h] BYREF
  struct _tagpropertykey v29; // [rsp+90h] [rbp-21h] BYREF
  struct _tagpropertykey v30; // [rsp+B0h] [rbp-1h] BYREF

  v27 = a4;
  *a5 = -1;
  if ( !DirectUI::Element::GetIndex(a2) )
  {
    SortProperties = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 2) + 528LL))(
                       *((_QWORD *)this + 2),
                       0LL,
                       &v18);
    if ( SortProperties >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, struct Geometry::CRect *))(**((_QWORD **)this + 2) + 32LL))(
                             *((_QWORD *)this + 2),
                             (unsigned int)v18,
                             0LL,
                             0LL,
                             0LL,
                             a4);
    return (unsigned int)SortProperties;
  }
  SortProperties = CPickerSummaryViewProvider::_GetSortProperties(this, a2, (const unsigned __int16 **)&v28, &v26, &v30);
  if ( SortProperties < 0 )
    return (unsigned int)SortProperties;
  SortProperties = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 2) + 544LL))(
                     *((_QWORD *)this + 2),
                     &v20,
                     &v23);
  if ( SortProperties < 0 )
    return (unsigned int)SortProperties;
  if ( (unsigned int)operator==((__int64)&v30, (__int64)&PKEY_DateModified) && DirectUI::Element::GetIndex(a2) == 1 )
  {
    SortProperties = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 2) + 528LL))(
                       *((_QWORD *)this + 2),
                       v20,
                       &v19);
    if ( SortProperties < 0 )
      return (unsigned int)SortProperties;
    SortProperties = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, struct Geometry::CRect *))(**((_QWORD **)this + 2) + 32LL))(
                       *((_QWORD *)this + 2),
                       (unsigned int)v19,
                       0LL,
                       0LL,
                       0LL,
                       a4);
    if ( SortProperties < 0 )
      return (unsigned int)SortProperties;
    v9 = v19;
LABEL_23:
    *a5 = v9;
    return (unsigned int)SortProperties;
  }
  v10 = v20;
  v19 = v20;
  v11 = v20 + v23 - 1;
  v18 = v11;
  do
  {
    if ( v10 == v11 )
      break;
    v12 = (__int64 *)*((_QWORD *)this + 2);
    v13 = *v12;
    v22 = v10 + (v11 - v10) / 2;
    SortProperties = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned int *))(v13 + 528))(v12, v22, &v24);
    if ( SortProperties < 0 )
      return (unsigned int)SortProperties;
    v21 = 0LL;
    v14 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    SortProperties = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 120LL))(v14, v24, &v21);
    if ( SortProperties >= 0 )
    {
      v25 = 0LL;
      SortProperties = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v21, &v25);
      if ( SortProperties >= 0 )
      {
        v29 = v30;
        v16 = CPickerSummaryViewProvider::_CompareProperties(v15, v22, &v29, v28, &v26, v25, &v19, &v18);
        v10 = v19;
        SortProperties = v16;
        v11 = v18;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  while ( SortProperties >= 0 );
  if ( SortProperties >= 0 )
  {
    SortProperties = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 2) + 528LL))(
                       *((_QWORD *)this + 2),
                       v10,
                       &v18);
    if ( SortProperties >= 0 )
    {
      SortProperties = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, struct Geometry::CRect *))(**((_QWORD **)this + 2) + 32LL))(
                         *((_QWORD *)this + 2),
                         (unsigned int)v18,
                         0LL,
                         0LL,
                         0LL,
                         v27);
      if ( SortProperties >= 0 )
      {
        v9 = v18;
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)SortProperties;
}
