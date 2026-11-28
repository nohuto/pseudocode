/*
 * XREFs of ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x1804CF51C
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804D0C90 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CLibraryPropHandler::_FillTemplateComboBox(HWND *this)
{
  HWND DlgItem; // rax
  int v3; // esi
  HWND v4; // rbp
  int v5; // r9d
  GUID **v6; // rdx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // r12
  __int64 v11; // rdi
  UINT *v12; // r15
  LPARAM v13; // r14
  int v14; // eax
  _QWORD v15[2]; // [rsp+20h] [rbp-118h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-108h] BYREF

  DlgItem = GetDlgItem(this[53], 34668);
  v3 = 0;
  v4 = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0xBu, 0LL, 0LL);
    SendMessageW(v4, 0x14Bu, 0LL, 0LL);
    (*(void (__fastcall **)(HWND, _QWORD *))(*(_QWORD *)this[40] + 104LL))(this[40], v15);
    v5 = 0;
    v6 = &off_1806AC398;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_QWORD *)&(*v6)->Data1 - v15[0];
      if ( !v8 )
        v8 = *(_QWORD *)(*v6)->Data4 - v15[1];
      if ( !v8 )
        break;
      ++v7;
      v6 += 2;
      if ( (unsigned __int64)v7 >= 5 )
        goto LABEL_9;
    }
    v5 = v7;
LABEL_9:
    v9 = 0;
    v10 = v5;
    v11 = 0LL;
    v12 = (UINT *)&unk_1806AC390;
    v13 = 0LL;
    do
    {
      LoadStringW(g_hinst, *v12, Buffer, 100);
      v14 = SendMessageW(v4, 0x143u, 0LL, (LPARAM)Buffer);
      if ( v14 != -1 )
      {
        if ( v11 == v10 )
          v3 = v14;
        SendMessageW(v4, 0x151u, v14, v13);
      }
      ++v9;
      ++v11;
      v13 = v9;
      v12 += 4;
    }
    while ( (unsigned __int64)v9 < 5 );
    SendMessageW(v4, 0x14Eu, v3, 0LL);
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
    InvalidateRect(v4, 0LL, 1);
  }
}
