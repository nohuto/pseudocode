/*
 * XREFs of ?DoMethod@CGridElementGridItemProxy@@UEAAJHPEAD@Z @ 0x1805804B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridElementGridItemProxy::DoMethod(CGridElementGridItemProxy *this, int a2, char *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int *v9; // rsi
  __int64 v10; // rdi
  _DWORD *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rdi
  _BYTE v21[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 - 23;
  if ( !v4 )
  {
    v9 = *(int **)a3;
    v19 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
    v12 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 8LL))(v19, v21) + 4);
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = *(int **)a3;
    v18 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
    v12 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 8LL))(v18, v21);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 41;
    if ( v7 )
    {
      if ( v7 != 1 )
        return (unsigned int)-2147024809;
      v9 = *(int **)a3;
      v10 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
      v11 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 8LL))(v10, v21);
      v12 = v11[2] - *v11;
    }
    else
    {
      v9 = *(int **)a3;
      v13 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
      v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 8LL))(v13, v21);
      v12 = *(_DWORD *)(v14 + 12) - *(_DWORD *)(v14 + 4);
    }
LABEL_14:
    *v9 = v12;
    return 0;
  }
  v15 = *(_QWORD *)a3;
  if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1)) )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
    v17 = DirectUI::Element::GetParent(Parent);
    return (unsigned int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)v17, v15);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
