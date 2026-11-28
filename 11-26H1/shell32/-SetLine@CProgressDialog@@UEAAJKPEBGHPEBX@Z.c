/*
 * XREFs of ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x1801E1180
 * Callers:
 *     ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z @ 0x1803C4650 (-UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x1803C4924 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

int __fastcall CProgressDialog::SetLine(CProgressDialog *this, int a2, const unsigned __int16 *a3, int a4)
{
  int result; // eax
  unsigned int v8; // edi
  int v9; // edx

  result = -2147418113;
  if ( !*((_DWORD *)this + 42) )
  {
    v8 = 2;
    v9 = a2 - 2;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        if ( (*((_BYTE *)this + 104) & 2) != 0 && !*((_DWORD *)this + 29) )
          return -2147024809;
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
