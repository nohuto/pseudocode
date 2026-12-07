/*
 * XREFs of ?TrimFriendlyName@MonDescParser@@YA_KPEAG_K@Z
 * Callers:
 *     ?DisplayID_GetUserFriendlyNameWithTrim@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 * Callees:
 *     memmove
 */

char *__fastcall MonDescParser::TrimFriendlyName(MonDescParser *this, unsigned __int16 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int16 *v3; // rdi
  __int16 v5; // cx
  __int16 v6; // cx
  char *v7; // rdi

  v2 = 0LL;
  v3 = a2;
  if ( a2 )
  {
    do
    {
      v5 = *((_WORD *)this + v2);
      if ( v5 != 32 && (unsigned __int16)(v5 - 9) > 4u )
      {
        break;
      }
      ++v2;
    }
    while ( v2 < (unsigned __int64)a2 );
    if ( (unsigned __int64)a2 > v2 )
    {
      do
      {
        v6 = *((_WORD *)this + (_QWORD)v3 - 1);
        if ( v6 != 32 && (unsigned __int16)(v6 - 9) > 4u )
        {
          break;
        }
        v3 = (unsigned __int16 *)((char *)v3 - 1);
      }
      while ( (unsigned __int64)v3 > v2 );
    }
  }
  v7 = (char *)v3 - v2;
  memmove(this, (char *)this + 2 * v2, 2LL * (_QWORD)v7);
  *((_WORD *)this + (_QWORD)v7) = 0;
  return v7;
}
