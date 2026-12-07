/*
 * XREFs of ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CActiveDesktop::GetScheme(CActiveDesktop *this, unsigned __int16 *a2, unsigned int *a3, char a4)
{
  __int64 result; // rax
  unsigned __int16 *v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rcx

  result = 2147942487LL;
  if ( a2 && *a3 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = (unsigned __int16 *)*((_QWORD *)this + 135);
      if ( v8 )
      {
        result = StringCchCopyW(a2, *a3, v8);
        if ( (int)result >= 0 )
        {
          v10 = -1LL;
          do
          {
            ++v10;
          }
          while ( a2[v10] );
          *v9 = v10;
        }
      }
      else
      {
        result = GetGlobalScheme(a2, a3, 1);
        if ( (int)result >= 0 )
        {
          return CActiveDesktop::SetScheme(this, a2, 4);
        }
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      return GetGlobalScheme(a2, a3, a4);
    }
  }
  return result;
}
