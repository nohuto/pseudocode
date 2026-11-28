/*
 * XREFs of Def_InitEditCommands @ 0x18003CC18
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1800D2AF8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 */

BOOL __fastcall Def_InitEditCommands(
        char a1,
        HMENU a2,
        int a3,
        struct IDropTarget *a4,
        unsigned int a5,
        struct IUnknown *a6)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  UINT v12; // edx
  int v13; // ebx
  UINT v14; // r8d
  UINT v15; // edx
  int v16; // r14d
  UINT v17; // r8d
  UINT v18; // edx
  UINT v19; // r8d
  UINT v20; // edx
  UINT v21; // edx
  UINT v22; // r8d
  UINT v23; // edx
  UINT v24; // r8d
  unsigned int v26; // [rsp+50h] [rbp+8h] BYREF

  v6 = a5;
  v7 = a3 - 28672;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v7, v6, 0);
  v12 = a3 + 24;
  v13 = a1 & 2;
  if ( (a1 & 2) != 0 )
  {
    v14 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v12, 0);
      goto LABEL_7;
    }
    v14 = 1;
  }
  EnableMenuItem(a2, v12, v14);
LABEL_7:
  v15 = a3 + 25;
  v16 = a1 & 1;
  if ( v16 )
  {
    v17 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v15, 0);
      goto LABEL_13;
    }
    v17 = 1;
  }
  EnableMenuItem(a2, v15, v17);
LABEL_13:
  v26 = 0;
  Def_ArePasteEffectsAvailable(a4, 7, a6, &v26);
  v18 = a3 + 26;
  if ( (v26 & 3) != 0 )
  {
    v19 = 0;
  }
  else
  {
    if ( (v6 & 2) != 0 )
    {
      DeleteMenu(a2, v18, 0);
      goto LABEL_19;
    }
    v19 = 1;
  }
  EnableMenuItem(a2, v18, v19);
LABEL_19:
  v20 = a3 + 28;
  if ( (v26 & 4) != 0 )
    EnableMenuItem(a2, v20, 0);
  else
    DeleteMenu(a2, v20, 0);
  v21 = a3 + 31;
  if ( v13 )
  {
    v22 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v21, 0);
      goto LABEL_28;
    }
    v22 = 1;
  }
  EnableMenuItem(a2, v21, v22);
LABEL_28:
  v23 = a3 + 30;
  if ( v16 )
  {
    v24 = 0;
  }
  else
  {
    if ( v6 )
      return DeleteMenu(a2, v23, 0);
    v24 = 1;
  }
  return EnableMenuItem(a2, v23, v24);
}
