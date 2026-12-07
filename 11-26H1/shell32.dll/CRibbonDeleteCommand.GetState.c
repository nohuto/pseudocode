/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int CanRecycle; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  int v14; // eax
  CRibbonDeleteCommand *v15; // rcx
  int v16; // [rsp+30h] [rbp-38h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0;
    if ( !((unsigned int (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))lpVtbl->GetAttributes)(
            a2,
            1LL,
            32LL,
            &v16) )
    {
      CanRecycle = -2147483638;
      if ( a3 )
      {
        v13 = *((_DWORD *)this + 3);
        CanRecycle = -2147418113;
        if ( v13 )
        {
          v15 = (CRibbonDeleteCommand *)(unsigned int)(v13 - 1);
          if ( !(_DWORD)v15 )
          {
            CanRecycle = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
            if ( CanRecycle )
            {
              return CanRecycle;
            }
            goto LABEL_7;
          }
          if ( (_DWORD)v15 != 1 )
          {
            return CanRecycle;
          }
        }
        else
        {
          v14 = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
          CanRecycle = v14;
          if ( !v14 )
          {
LABEL_7:
            *((_BYTE *)this + 16) = 1;
LABEL_8:
            *a4 = 0;
            return CanRecycle;
          }
          if ( v14 < 0 )
          {
            return CanRecycle;
          }
        }
        CanRecycle = CRibbonDeleteCommand::_CanDelete(v15, a2, v11, v12);
        if ( CanRecycle )
        {
          return CanRecycle;
        }
        *((_BYTE *)this + 16) = 0;
        goto LABEL_8;
      }
    }
  }
  return CanRecycle;
}
