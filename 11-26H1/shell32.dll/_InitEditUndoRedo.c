/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     Def_InitEditCommands
 * Callees:
 *     ?CanDo@@YAHH@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     __security_check_cookie
 */

void __fastcall _InitEditUndoRedo(HMENU hMenu, int a2, int a3, int a4)
{
  unsigned int v7; // r14d
  UINT v8; // ebx
  BOOL v9; // esi
  int v10; // ebp
  UINT v11; // r8d
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a4 != 0 ? 0xFFFFFFFB : 0;
  v8 = a2 + v7 + 28704;
  if ( GetMenuState(hMenu, v8, 0) != -1 )
  {
    v9 = a4 != 0;
    v10 = CanDo(v9);
    if ( v10 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1u, v9);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, v7 + 4170, Buffer, 80);
    }
    if ( Buffer[0] )
    {
      ModifyMenuW(hMenu, v8, 0, v8, Buffer);
    }
    if ( v10 )
    {
      v11 = 0;
    }
    else
    {
      if ( a3 )
      {
        DeleteMenu(hMenu, v8, 0);
        return;
      }
      v11 = 1;
    }
    EnableMenuItem(hMenu, v8, v11);
  }
}
