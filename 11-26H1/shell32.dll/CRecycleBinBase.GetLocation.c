/*
 * XREFs of ?GetLocation@CRecycleBinBase@@UEAAJPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::GetLocation(CRecycleBinBase *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  unsigned __int16 *v7; // rcx

  if ( !*((_DWORD *)this + 14) )
  {
    return 2147500037LL;
  }
  result = 2147942487LL;
  if ( a2 && a3 )
  {
    if ( a3 > 0x7FFFFFFF )
    {
      *a2 = 0;
    }
    else
    {
      v4 = (unsigned __int16 *)*((_QWORD *)this + 5);
      v5 = 2147483646LL;
      v6 = a3;
      do
      {
        if ( !v5 )
        {
          break;
        }
        if ( !*v4 )
        {
          break;
        }
        *a2++ = *v4++;
        --v5;
        --v6;
      }
      while ( v6 );
      v7 = a2 - 1;
      if ( v6 )
      {
        v7 = a2;
      }
      result = v6 == 0 ? 0x8007007A : 0;
      *v7 = 0;
    }
  }
  return result;
}
