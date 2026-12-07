/*
 * XREFs of ??0HmgInsertObjectHelper@@QEAA@XZ
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 * Callees:
 *     <none>
 */

HmgInsertObjectHelper *__fastcall HmgInsertObjectHelper::HmgInsertObjectHelper(HmgInsertObjectHelper *this)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  HmgInsertObjectHelper *result; // rax

  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  if ( this )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v3 = *CurrentThreadWin32Thread;
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 2) = this;
    v4 = (v3 + 8) & -(__int64)(v3 != 0);
    *((_QWORD *)this + 3) = UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic;
    if ( v4 )
    {
      v5 = (_QWORD *)(v4 + 88);
      v6 = *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58);
      if ( *(_QWORD *)(v6 + 8) != v4 + 88 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)this = v6;
      *((_QWORD *)this + 1) = v5;
      *(_QWORD *)(v6 + 8) = this;
      *v5 = this;
    }
    else
    {
      *((_QWORD *)this + 1) = this;
      *(_QWORD *)this = this;
    }
  }
  *((_QWORD *)this + 4) = 0LL;
  result = this;
  *((_BYTE *)this + 40) = 0;
  return result;
}
