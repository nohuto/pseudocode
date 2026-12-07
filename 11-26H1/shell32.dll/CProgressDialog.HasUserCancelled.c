/*
 * XREFs of ?HasUserCancelled@CProgressDialog@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CProgressDialog::HasUserCancelled(CProgressDialog *this)
{
  int v1; // eax
  int v2; // ecx

  if ( !*((_DWORD *)this + 31) || *((_DWORD *)this + 36) )
  {
    if ( *((_DWORD *)this + 29) )
    {
      v2 = 3;
    }
    else if ( *((_DWORD *)this + 30) )
    {
      v2 = 2;
    }
    else
    {
      v1 = *((_DWORD *)this + 40);
      v2 = 5;
      if ( (v1 & 8) == 0 && (v1 & 7) != 0 )
      {
        v2 = 1;
      }
    }
  }
  else
  {
    v2 = 4;
  }
  return v2 == 3;
}
