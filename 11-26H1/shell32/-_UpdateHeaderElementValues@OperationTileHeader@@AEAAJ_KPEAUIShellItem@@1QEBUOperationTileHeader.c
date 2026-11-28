/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800CAF60
 * Callers:
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800CAA90 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803FA8E4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1800CB3F4 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800CB44C (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     ?GetNLSGrouping@@YAIXZ @ 0x1800CB8DC (-GetNLSGrouping@@YAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        DirectUI::Element **this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  int v7; // ebx
  unsigned int v8; // r15d
  int v9; // edx
  struct IShellItem *v10; // rbx
  ShellItemLink *v11; // rax
  DirectUI::Element *v12; // r14
  const unsigned __int16 *ContentString; // r9
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rcx
  DirectUI::Value *v20; // rcx
  __int64 v22; // rdx
  unsigned __int16 *v23; // rax
  __int64 v24; // rcx
  unsigned __int16 *v25; // r9
  unsigned __int16 *v26; // r8
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rcx
  int NumberFormatW; // eax
  void *v30; // r10
  __int64 v31; // rdx
  unsigned __int16 *v32; // rax
  __int64 v33; // rcx
  unsigned __int16 *v34; // r9
  unsigned __int16 *v35; // r8
  unsigned __int16 v36; // ax
  unsigned __int16 *v37; // rcx
  DirectUI::Element *v38; // rbx
  const struct DirectUI::PropertyInfo *v39; // rax
  struct IShellItem *v40; // [rsp+30h] [rbp-D0h]
  NUMBERFMTW Format; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  struct DirectUI::Value *v44; // [rsp+70h] [rbp-90h] BYREF
  WCHAR LCData[12]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR NumberStr[40]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v48[784]; // [rsp+130h] [rbp+30h] BYREF

  v40 = a3;
  v7 = 0;
  v48[0] = 0;
  v8 = 0;
  while ( v7 >= 0 )
  {
    v9 = *((_DWORD *)a5 + 4 * v8);
    switch ( v9 )
    {
      case 0:
        goto LABEL_57;
      case 1:
        v7 = DirectUI::Element::SetContentString(this[v8 + 25], *((const unsigned __int16 **)a5 + 2 * v8 + 1));
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(this[v8 + 25], -1);
          v22 = 780LL;
          v23 = v48;
          while ( *v23 )
          {
            ++v23;
            if ( !--v22 )
              goto LABEL_24;
          }
          v24 = 2147483646LL;
          v25 = (unsigned __int16 *)*((_QWORD *)a5 + 2 * v8 + 1);
          v26 = &v48[780 - v22];
          do
          {
            if ( !v24 )
              break;
            v27 = *v25;
            if ( !*v25 )
              break;
            ++v25;
            *v26++ = v27;
            --v24;
            --v22;
          }
          while ( v22 );
          v28 = v26 - 1;
          if ( v22 )
            v28 = v26;
          *v28 = 0;
        }
        goto LABEL_24;
      case 2:
        memset(&Format, 0, sizeof(Format));
        Format.Grouping = GetNLSGrouping();
        Format.lpThousandSep = LCData;
        Format.lpDecimalSep = LCData;
        GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
        StringCchPrintfW(Value, 0x28uLL, L"%I64d", a2);
        NumberFormatW = GetNumberFormatW(0x400u, 0, Value, &Format, NumberStr, 40);
        v30 = 0LL;
        if ( !NumberFormatW )
          StringCchCopyW(NumberStr, 0x28uLL, Value);
        hMem = v30;
        LocalFree(0LL);
        v7 = SHFormatMessageArgAlloc(1280LL, *((_QWORD *)a5 + 2 * v8 + 1), 0LL, 0LL, &hMem, NumberStr);
        if ( v7 >= 0 )
        {
          v7 = DirectUI::Element::SetContentString(this[v8 + 25], (const unsigned __int16 *)hMem);
          if ( v7 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(this[v8 + 25], -1);
            v31 = 780LL;
            v32 = v48;
            while ( *v32 )
            {
              ++v32;
              if ( !--v31 )
                goto LABEL_56;
            }
            v33 = 2147483646LL;
            v34 = (unsigned __int16 *)hMem;
            v35 = &v48[780 - v31];
            do
            {
              if ( !v33 )
                break;
              v36 = *v34;
              if ( !*v34 )
                break;
              ++v34;
              *v35++ = v36;
              --v33;
              --v31;
            }
            while ( v31 );
            v37 = v35 - 1;
            if ( v31 )
              v37 = v35;
            *v37 = 0;
          }
        }
LABEL_56:
        LocalFree(hMem);
        goto LABEL_24;
    }
    if ( (unsigned int)(v9 - 3) <= 1 )
    {
      v10 = a3;
      if ( v9 != 3 )
        v10 = a4;
      v11 = (ShellItemLink *)element_cast<ShellItemLink>(this[v8 + 25]);
      v12 = v11;
      if ( v10 )
      {
        v7 = ShellItemLink::SetTarget(v11, v10);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v12, -1);
          v44 = 0LL;
          ContentString = DirectUI::Element::GetContentString(this[v8 + 25], &v44);
          v14 = 780LL;
          v15 = v48;
          while ( *v15 )
          {
            ++v15;
            if ( !--v14 )
              goto LABEL_22;
          }
          v16 = 2147483646LL;
          v17 = &v48[780 - v14];
          do
          {
            if ( !v16 )
              break;
            v18 = *ContentString;
            if ( !*ContentString )
              break;
            ++ContentString;
            *v17++ = v18;
            --v16;
            --v14;
          }
          while ( v14 );
          v19 = v17 - 1;
          if ( v14 )
            v19 = v17;
          *v19 = 0;
LABEL_22:
          v20 = v44;
          if ( v44 )
          {
            v44 = 0LL;
            DirectUI::Value::Release(v20);
          }
        }
      }
      else
      {
LABEL_57:
        v7 = DirectUI::Element::SetLayoutPos(this[v8 + 25], -3);
        if ( v7 >= 0 )
        {
          v38 = this[v8 + 25];
          v39 = DirectUI::Element::ContentProp();
          v7 = DirectUI::Element::RemoveLocalValue(v38, v39);
        }
      }
LABEL_24:
      a3 = v40;
    }
    if ( (int)++v8 >= 5 )
    {
      if ( v7 >= 0 )
        DirectUI::Element::SetAccName((DirectUI::Element *)this, v48);
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
