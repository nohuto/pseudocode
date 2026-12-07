/*
 * XREFs of ?SetBackgrounds@CStackComposer@@UEAAJKPEAKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::SetBackgrounds(CStackComposer *this, unsigned int a2, unsigned int *a3, int a4)
{
  __int64 i; // r10
  unsigned __int64 v5; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v5 = a2;
    if ( a2 >= 3 )
    {
      v5 = 3LL;
    }
    if ( (unsigned int)i >= v5 )
    {
      break;
    }
    *((_DWORD *)this + i + 21) = a3[i];
  }
  *((_DWORD *)this + 26) = a4;
  return 0LL;
}
