/*
 * XREFs of ?InsertCascadedTokenWait@CFlipExBuffer@@QEAAJPEA_K0@Z
 * Callers:
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipExBuffer::InsertCascadedTokenWait(
        CFlipExBuffer *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  if ( *((_BYTE *)this + 648) || (v6 = *((_QWORD *)this + 87)) == 0 )
  {
    *((_BYTE *)this + 648) = 0;
    return 3221226029LL;
  }
  else
  {
    v7 = *((unsigned int *)this + 169);
    result = 3221225473LL;
    if ( (_DWORD)v7 && *((_DWORD *)this + 172) )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 v7,
                 *((unsigned int *)this + 168),
                 *((_QWORD *)this + 89));
      v9 = ++*((_QWORD *)this + 89);
      if ( (int)result >= 0 )
      {
        v10 = *((_QWORD *)this + 88);
        ++*((_DWORD *)this + 164);
        *a2 = v10;
        *a3 = v9;
      }
    }
  }
  return result;
}
