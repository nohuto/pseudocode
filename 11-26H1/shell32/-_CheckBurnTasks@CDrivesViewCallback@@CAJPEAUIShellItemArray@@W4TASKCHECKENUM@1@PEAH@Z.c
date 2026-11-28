/*
 * XREFs of ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18049FAC4
 * Callers:
 *     ?_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049F9F0 (-_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049FA10 (-_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049FA30 (-_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049FA70 (-_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801BC8B4 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801BDC1C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z @ 0x18049FC84 (-_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckBurnTasks(struct IShellItemArray *a1, int a2, _DWORD *a3)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int *v8; // r8
  int *v9; // rdx
  int *v10; // r8
  int *v11; // rdx
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 2;
  v13 = 0;
  if ( (int)CDrivesViewCallback::_GetDriveNumber(a1, &v13) < 0 )
    return 0LL;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 0LL;
        v8 = &v14;
        v9 = 0LL;
      }
      else
      {
        v8 = 0LL;
        v9 = &v14;
      }
      v14 = 0;
      CDBurn_GetLiveFSDiscInfo(v13, v9, v8);
      goto LABEL_11;
    }
    v10 = &v14;
    v11 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v11 = &v14;
  }
  v14 = 0;
  if ( (int)CDBurn_GetTaskInfo(v13, v11, v10, 0LL, 0LL) < 0 )
    return 0LL;
LABEL_11:
  if ( v14 )
    *a3 = 0;
  return 0LL;
}
