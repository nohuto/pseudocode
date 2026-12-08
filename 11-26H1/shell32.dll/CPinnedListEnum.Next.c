/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPinnedListEnum::Next(CPinnedListEnum *this, __int64 a2, ITEMIDLIST **a3, unsigned int *a4)
{
  __int64 result; // rax
  IUnknown *v8; // rsi
  unsigned int PidlFromStream; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx

  if ( a4 )
  {
    *a4 = 0;
  }
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (IUnknown *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
    {
      goto LABEL_5;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), 0LL);
    v8->lpVtbl = (struct IUnknownVtbl *)v10;
    if ( v10 )
    {
      if ( (unsigned int)SHIsEmptyStream(v10) )
      {
        SafeRelease<IUpdatableItemSet>(v8);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
        v12 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = v11;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12);
      }
    }
    if ( v8->lpVtbl )
    {
LABEL_5:
      *a3 = 0LL;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
    {
      *a4 = PidlFromStream == 0;
    }
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
    {
      SafeRelease<IUpdatableItemSet>(v8);
    }
    return PidlFromStream;
  }
  return result;
}
