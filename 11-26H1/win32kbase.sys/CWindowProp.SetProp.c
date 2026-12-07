/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _FindProp
 *     _guard_dispatch_icall
 *     InternalSetProp
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  CWindowProp **Prop; // rax
  unsigned __int16 v11; // ax
  __int64 result; // rax
  __int64 v13; // r8
  CWindowProp *v14; // rcx
  __int64 v15; // rdx

  v4 = (*(unsigned __int16 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a2 + 144), v5, v6);
  v7 = *(_QWORD *)(a2 + 144);
  LockRefactorStagingAssertOwned((struct _KTHREAD **)v7, v8, v9);
  Prop = (CWindowProp **)FindProp(v7, v4, 1LL);
  if ( Prop )
  {
    v13 = *(_QWORD *)(v7 + 24);
    v14 = *Prop;
    v15 = 2LL * (unsigned int)--*(_DWORD *)(v13 + 4);
    *(_OWORD *)Prop = *(_OWORD *)(v13 + 16LL * *(unsigned int *)(v13 + 4) + 8);
    *(_OWORD *)(v13 + 8 * v15 + 8) = 0LL;
    if ( v14 )
    {
      if ( v14 != this )
      {
        (**(void (__fastcall ***)(CWindowProp *))v14)(v14);
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  result = InternalSetProp(a2, v11, (__int64)this);
  *((_QWORD *)this + 2) = a2 & -(__int64)((_DWORD)result != 0);
  return result;
}
