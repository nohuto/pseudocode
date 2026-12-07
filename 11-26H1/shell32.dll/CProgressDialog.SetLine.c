/*
 * XREFs of ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z
 * Callers:
 *     ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CProgressDialog::SetLine(CProgressDialog *this, int a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  int v9; // edx

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 42) )
  {
    v8 = 2;
    v9 = a2 - 2;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        if ( (*((_BYTE *)this + 104) & 2) != 0 && !*((_DWORD *)this + 29) )
        {
          return 2147942487LL;
        }
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 1;
    }
    Str_SetPtrW((LPWSTR *)this + v8 + 25, a3);
    *((_DWORD *)this + v8 + 60) = a4;
    return CProgressDialog::_ChangeDlg((CProgressDialog *)((char *)this - 8), v8, a3, a4);
  }
  return result;
}
