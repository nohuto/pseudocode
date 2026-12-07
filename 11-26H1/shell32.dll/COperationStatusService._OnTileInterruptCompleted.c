/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  int *v4; // rax
  int v5; // esi
  char v6; // bp
  int v7; // edi
  _DWORD *ItemPtr; // rax
  int *v9; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(v2 + 72))(a2, &v10) >= 0 )
  {
    v4 = (int *)*((_QWORD *)this + 26);
    if ( v4 )
    {
      v5 = *v4;
      v6 = 0;
      v7 = 0;
      if ( *v4 > 0 )
      {
        while ( !v6 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 26), v7);
          if ( ItemPtr && *ItemPtr == v10 )
          {
            DSA_DeleteItem(*((HDSA *)this + 26), v7);
            v6 = 1;
            if ( v7 )
            {
              *((_BYTE *)this + 246) = 0;
            }
            else if ( *((_BYTE *)this + 246) && v5 > 1 )
            {
              v9 = (int *)DSA_GetItemPtr(*((HDSA *)this + 26), 0);
              COperationStatusService::_ScrollWindowToTile(this, *v9);
              break;
            }
          }
          if ( ++v7 >= v5 )
          {
            break;
          }
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
