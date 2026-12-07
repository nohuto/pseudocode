/*
 * XREFs of ?DmmIsAllSourcesPixelFormatValid@@YAEPEAVDMMVIDPNTOPOLOGY@@@Z
 * Callers:
 *     ?_IsSupportedVidPn@VIDPN_MGR@@AEBAJPEAUD3DKMDT_HVIDPN__@@QEAE@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

unsigned __int8 __fastcall DmmIsAllSourcesPixelFormatValid(struct DMMVIDPNTOPOLOGY *a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  DMMVIDPNTARGET *v4; // rdi
  struct DMMVIDPNTARGETMODESET *v5; // rdi
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1938;
  }
  v2 = (_QWORD *)((char *)a1 + 24);
  v3 = 0LL;
  if ( (_QWORD *)*v2 != v2 )
  {
    v3 = *v2 - 8LL;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      return 1;
    }
    v4 = *(DMMVIDPNTARGET **)(v3 + 88);
    if ( !v4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1949;
    }
    v5 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v4);
    if ( !v5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1960;
    }
    v6 = *((_QWORD *)v5 + 18);
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v5 + 88));
    if ( v6 )
    {
      v9 = *(unsigned int *)(v6 + 96);
      if ( (unsigned int)v9 <= 0x29 )
      {
        v10 = 0x20003900000LL;
        if ( _bittest64(&v10, v9) )
        {
          break;
        }
      }
    }
    v7 = *(_QWORD **)(v3 + 8);
    v3 = (__int64)(v7 - 1);
    if ( v7 == v2 )
    {
      v3 = 0LL;
    }
  }
  return 0;
}
