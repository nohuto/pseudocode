/*
 * XREFs of ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1800C50A4
 * Callers:
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C4F58 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CE718 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHANGEREGISTER::IsValid(CHANGEREGISTER *this)
{
  unsigned int v1; // eax
  unsigned int v2; // edx
  unsigned int v3; // r9d
  _WORD *v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // r10d

  if ( *(_DWORD *)this == -558899537 && *((_DWORD *)this + 2) == 48 && (v1 = *((_DWORD *)this + 1), v1 >= 0x30) )
  {
    v2 = 0;
    if ( !*((_DWORD *)this + 9) )
      return 1;
    if ( *((_DWORD *)this + 9) == 48 && v1 > 0x30 )
    {
      v3 = v1 - 48;
      v4 = (_WORD *)((char *)this + 48);
      v5 = 2;
      if ( v1 - 48 >= 2 )
      {
        do
        {
          if ( *v4 < 2u )
            break;
          v6 = (unsigned __int16)*v4;
          if ( v6 > v3 - v5 )
            break;
          v5 += v6;
          v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
        }
        while ( v5 <= v3 );
        if ( v5 <= v3 && !*v4 )
          return 1;
      }
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
