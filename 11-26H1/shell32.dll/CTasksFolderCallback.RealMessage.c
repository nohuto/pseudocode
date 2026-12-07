/*
 * XREFs of ?RealMessage@CTasksFolderCallback@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolderCallback::RealMessage(CTasksFolderCallback *this, int a2, __int64 a3, _DWORD *a4)
{
  if ( a2 == 16 )
  {
    return 0LL;
  }
  if ( a2 != 47 )
  {
    if ( a2 != 59 )
    {
      return 2147500037LL;
    }
    if ( a3 == 1 )
    {
      *a4 = 2;
    }
    return 0LL;
  }
  return SFVCB_OnAddPropertyPages(0LL, a4);
}
