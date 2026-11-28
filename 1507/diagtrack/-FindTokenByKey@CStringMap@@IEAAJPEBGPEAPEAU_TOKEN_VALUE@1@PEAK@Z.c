/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1800D0E18
 * Callers:
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154 (-GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // ebp
  unsigned int v9; // esi
  struct _TOKEN_VALUE *v10; // rcx
  struct _TOKEN_VALUE *pwszToken; // rdi
  unsigned int v12; // eax

  v4 = 0;
  if ( a2 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = 0;
    if ( v8 )
    {
      while ( 2 )
      {
        v10 = 0LL;
        pwszToken = *(struct _TOKEN_VALUE **)this;
        v12 = 0;
        if ( *((_QWORD *)this + 3) && *((_DWORD *)this + 10) <= v9 )
        {
          pwszToken = (struct _TOKEN_VALUE *)*((_QWORD *)this + 3);
          v10 = (struct _TOKEN_VALUE *)*((_QWORD *)this + 4);
          v12 = *((_DWORD *)this + 10);
        }
        while ( v12 < v9 )
        {
          if ( !pwszToken )
            goto LABEL_20;
          v10 = pwszToken;
          ++v12;
          pwszToken = (struct _TOKEN_VALUE *)pwszToken[2].pwszToken;
        }
        if ( !pwszToken )
        {
LABEL_20:
          v4 = -2147352565;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBu,
              (__int64)&WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids,
              -2147352565);
          return v4;
        }
        *((_QWORD *)this + 3) = pwszToken;
        *((_QWORD *)this + 4) = v10;
        *((_DWORD *)this + 10) = v12;
        if ( _wcsicmp((const wchar_t *)pwszToken->pwszToken, a2) )
        {
          if ( ++v9 < v8 )
            continue;
        }
        else if ( a3 )
        {
          *a3 = pwszToken;
        }
        break;
      }
    }
    if ( v9 == v8 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v4 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
  }
  return v4;
}
