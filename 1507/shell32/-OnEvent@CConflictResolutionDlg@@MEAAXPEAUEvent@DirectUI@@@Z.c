/*
 * XREFs of ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E8A00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803E86B0 (-OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803E8868 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall CConflictResolutionDlg::OnEvent(CConflictResolutionDlg *this, DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rcx
  INT_PTR v5; // rdx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v7; // rax
  CItemTile *v8; // rcx
  bool v9; // zf
  _DWORD *v10; // rax
  DirectUI::Element *v11; // rax
  CItemTile *v12; // rax
  __int64 KeyFocusedElement; // rax
  __int64 v14; // rsi
  __int64 ClassInfoPtr; // rbx
  __int64 (*v16)(void); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v16 = (__int64 (*)(void))DirectUI::Button::Click;
    if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v16) )
    {
      v4 = *a2;
      if ( *a2 == *((DirectUI::Element **)this + 37) )
      {
        **((_DWORD **)this + 47) = -2147483647;
LABEL_5:
        v5 = 2LL;
LABEL_15:
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(*((HWND *)this + 31), v5);
        goto LABEL_21;
      }
      if ( v4 == *((DirectUI::Element **)this + 38) )
      {
        **((_DWORD **)this + 47) = 0x80000000;
        goto LABEL_5;
      }
      if ( v4 == *((DirectUI::Element **)this + 36) )
      {
        *(_DWORD *)(*((_QWORD *)this + 47) + 4LL) = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 36));
LABEL_20:
        *((_BYTE *)a2 + 16) = 1;
        goto LABEL_21;
      }
      Parent = DirectUI::Element::GetParent(v4);
      v7 = DirectUI::Element::GetParent(Parent);
      v8 = v7;
      if ( v7 )
      {
        v9 = *((_DWORD *)v7 + 48) == 10;
        v10 = (_DWORD *)*((_QWORD *)this + 47);
        if ( v9 )
        {
          *v10 = 0x8000;
        }
        else
        {
          *v10 = 0;
          CItemTile::OnClick(v8, *((struct ISyncMgrConflictResolutionItems ***)this + 48));
        }
        v5 = 1LL;
        goto LABEL_15;
      }
    }
    else
    {
      v16 = DirectUI::Button::Context;
      if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v16) )
      {
        v11 = DirectUI::Element::GetParent(*a2);
        v12 = DirectUI::Element::GetParent(v11);
        if ( v12 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 45) + 8LL) & 4) != 0 )
          {
            CItemTile::OnContextMenu(v12, *((HWND *)this + 31));
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  v16 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
  if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v16) && *((_DWORD *)a2 + 8) == 14 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 80LL))(v14, ClassInfoPtr) )
        *((_DWORD *)a2 + 8) = 11;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::HWNDElement::OnEvent(this, (struct DirectUI::Event *)a2);
}
