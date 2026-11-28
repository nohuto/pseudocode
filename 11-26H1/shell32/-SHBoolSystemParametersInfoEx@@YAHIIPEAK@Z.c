/*
 * XREFs of ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z @ 0x1802F89CC
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802F9134 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall SHBoolSystemParametersInfoEx(UINT a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v5; // r8
  UINT v6; // edx
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  v6 = 0;
  if ( (a1 & 0x3000) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      v5 = (unsigned int *)(int)*a3;
      goto LABEL_14;
    }
LABEL_12:
    v5 = a3;
    goto LABEL_14;
  }
  if ( a1 != 37 )
  {
    switch ( a1 )
    {
      case '&':
        goto LABEL_12;
      case 'H':
      case 'I':
        v5 = (unsigned int *)&v8;
        v6 = 8;
        HIDWORD(v8) = *a3;
        LODWORD(v8) = 8;
        goto LABEL_14;
      case 'J':
        goto LABEL_12;
    }
    if ( a1 != 75 )
      return 87;
  }
  v6 = *a3;
LABEL_14:
  result = SystemParametersInfoW(a1, v6, v5, 1u);
  if ( a1 == 72 )
    *a3 = HIDWORD(v8);
  return result;
}
