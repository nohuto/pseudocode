/*
 * XREFs of ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     EditionUpdateInputTransformFromHitTest
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?ReferenceAndStoreUIOwnerPwnd@CInputQueueProp@@QEAAXPEAUtagWND@@@Z
 *     _GetTopLevelWindow
 */

char __fastcall SetCompositionInputWindowUIOwner(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  bool v6; // zf
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  CInputQueueProp *v11; // rbp
  const struct tagWND *TopLevelWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct tagWND *v16; // rdi
  CInputQueueProp *v18; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v6 = (*((_DWORD *)a1 + 95) & 0x40000000) == 0;
  v18 = 0LL;
  if ( !v6 )
  {
    if ( (unsigned int)CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v18, a3, a4) )
    {
      v11 = v18;
      if ( *((_DWORD *)v18 + 8) )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent(a1, v8, v9, v10) )
        {
          a2 = a1;
        }
        else
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
          v16 = TopLevelWindow;
          if ( TopLevelWindow && (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow, v13, v14, v15) )
          {
            a2 = v16;
          }
        }
        CInputQueueProp::ReferenceAndStoreUIOwnerPwnd(v11, a2);
        return 1;
      }
    }
  }
  return v4;
}
