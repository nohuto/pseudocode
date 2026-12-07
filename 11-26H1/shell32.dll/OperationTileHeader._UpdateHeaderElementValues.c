/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 *     ?GetNLSGrouping@@YAIXZ
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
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
  __int64 v12; // r14
  __int16 *ContentString; // r9
  __int64 v14; // rdx
  _WORD *v15; // rcx
  __int64 v16; // rcx
  _WORD *v17; // r8
  __int16 v18; // ax
  _WORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rdx
  _WORD *v23; // rax
  __int64 v24; // rcx
  __int16 *v25; // r9
  _WORD *v26; // r8
  __int16 v27; // ax
  _WORD *v28; // rcx
  int NumberFormatW; // eax
  void *v30; // r10
  __int64 v31; // rdx
  _WORD *v32; // rax
  __int64 v33; // rcx
  __int16 *v34; // r9
  _WORD *v35; // r8
  __int16 v36; // ax
  _WORD *v37; // rcx
  __int64 v38; // rbx
  const struct DirectUI::PropertyInfo *v39; // rax
  struct IShellItem *v40; // [rsp+30h] [rbp-D0h]
  NUMBERFMTW Format; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  WCHAR LCData[12]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR NumberStr[40]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v48[784]; // [rsp+130h] [rbp+30h] BYREF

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
        v7 = DirectUI::Element::SetContentString(*((_QWORD *)this + v8 + 25), *((_QWORD *)a5 + 2 * v8 + 1));
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*((_QWORD *)this + v8 + 25), 0xFFFFFFFFLL);
          v22 = 780LL;
          v23 = v48;
          while ( *v23 )
          {
            ++v23;
            if ( !--v22 )
            {
              goto LABEL_24;
            }
          }
          v24 = 2147483646LL;
          v25 = (__int16 *)*((_QWORD *)a5 + 2 * v8 + 1);
          v26 = &v48[780 - v22];
          do
          {
            if ( !v24 )
            {
              break;
            }
            v27 = *v25;
            if ( !*v25 )
            {
              break;
            }
            ++v25;
            *v26++ = v27;
            --v24;
            --v22;
          }
          while ( v22 );
          v28 = v26 - 1;
          if ( v22 )
          {
            v28 = v26;
          }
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
        {
          StringCchCopyW(NumberStr, 0x28uLL, Value);
        }
        hMem = v30;
        LocalFree(0LL);
        v7 = SHFormatMessageArgAlloc(1280, *((const void **)a5 + 2 * v8 + 1), 0, 0, (WCHAR *)&hMem, NumberStr);
        if ( v7 >= 0 )
        {
          v7 = DirectUI::Element::SetContentString(*((_QWORD *)this + v8 + 25), (__int64)hMem);
          if ( v7 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*((_QWORD *)this + v8 + 25), 0xFFFFFFFFLL);
            v31 = 780LL;
            v32 = v48;
            while ( *v32 )
            {
              ++v32;
              if ( !--v31 )
              {
                goto LABEL_56;
              }
            }
            v33 = 2147483646LL;
            v34 = (__int16 *)hMem;
            v35 = &v48[780 - v31];
            do
            {
              if ( !v33 )
              {
                break;
              }
              v36 = *v34;
              if ( !*v34 )
              {
                break;
              }
              ++v34;
              *v35++ = v36;
              --v33;
              --v31;
            }
            while ( v31 );
            v37 = v35 - 1;
            if ( v31 )
            {
              v37 = v35;
            }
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
      {
        v10 = a4;
      }
      v11 = (ShellItemLink *)element_cast<ShellItemLink>(*((_QWORD *)this + v8 + 25));
      v12 = (__int64)v11;
      if ( v10 )
      {
        v7 = ShellItemLink::SetTarget(v11, v10);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v12, 0xFFFFFFFFLL);
          v44 = 0LL;
          ContentString = (__int16 *)DirectUI::Element::GetContentString(*((_QWORD *)this + v8 + 25), (__int64)&v44);
          v14 = 780LL;
          v15 = v48;
          while ( *v15 )
          {
            ++v15;
            if ( !--v14 )
            {
              goto LABEL_22;
            }
          }
          v16 = 2147483646LL;
          v17 = &v48[780 - v14];
          do
          {
            if ( !v16 )
            {
              break;
            }
            v18 = *ContentString;
            if ( !*ContentString )
            {
              break;
            }
            ++ContentString;
            *v17++ = v18;
            --v16;
            --v14;
          }
          while ( v14 );
          v19 = v17 - 1;
          if ( v14 )
          {
            v19 = v17;
          }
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
        v7 = DirectUI::Element::SetLayoutPos(*((_QWORD *)this + v8 + 25), 4294967293LL);
        if ( v7 >= 0 )
        {
          v38 = *((_QWORD *)this + v8 + 25);
          v39 = DirectUI::Element::ContentProp();
          v7 = DirectUI::Element::RemoveLocalValue(v38, (__int64)v39);
        }
      }
LABEL_24:
      a3 = v40;
    }
    if ( (int)++v8 >= 5 )
    {
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetAccName((__int64)this, (__int64)v48);
      }
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
