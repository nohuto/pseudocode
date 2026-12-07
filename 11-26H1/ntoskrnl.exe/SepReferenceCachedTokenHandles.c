/*
 * XREFs of SepReferenceCachedTokenHandles
 * Callers:
 *     SepSetTokenCachedHandles
 * Callees:
 *     ZwClose
 *     ZwDuplicateObject
 */

__int64 __fastcall SepReferenceCachedTokenHandles(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  NTSTATUS v7; // ebx
  bool v9; // zf

  v3 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v7 = ZwDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             *(HANDLE *)(a2 + 8 * v3),
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (PHANDLE)(a3 + 8 * v3),
             0,
             0x200u,
             2u);
      if ( v7 < 0 )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= a1 )
      {
        return (unsigned int)v7;
      }
    }
    if ( (_DWORD)v3 )
    {
      do
      {
        ZwClose(*(HANDLE *)(a3 + 8 * v3));
        v9 = (_DWORD)v3 == 1;
        v3 = (unsigned int)(v3 - 1);
      }
      while ( !v9 );
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v7;
}
