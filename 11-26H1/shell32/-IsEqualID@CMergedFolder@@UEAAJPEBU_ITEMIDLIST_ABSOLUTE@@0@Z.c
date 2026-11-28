/*
 * XREFs of ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180415ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 */

__int64 __fastcall CMergedFolder::IsEqualID(CMergedFolder *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  CMergedFolder *v4; // r14
  unsigned int v6; // ebx
  int v7; // edi
  struct CMergedFldrNamespace *v8; // rax
  BOOL v9; // eax
  unsigned int v10; // ecx

  v4 = (CMergedFolder *)((char *)this - 48);
  v6 = 1;
  v7 = 0;
  do
  {
    v8 = CMergedFolder::_Namespace(v4, v7);
    if ( !v8 )
      break;
    if ( a2 )
    {
      v9 = ILIsEqual(*((LPCITEMIDLIST *)v8 + 3), a2);
      v10 = 0;
      if ( !v9 )
        v10 = v6;
      v6 = v10;
    }
    else if ( a3 && ILIsParent(a3, *((LPCITEMIDLIST *)v8 + 3), 0) )
    {
      return 0;
    }
    ++v7;
  }
  while ( v6 == 1 );
  return v6;
}
