/*
 * XREFs of ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802C2E50
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D60 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 */

__int64 __fastcall CMergedFolder::IsEqualID(CMergedFolder *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  CMergedFolder *v3; // r14
  int v4; // edi
  unsigned int v7; // ebx
  struct CMergedFldrNamespace *v8; // rax

  v3 = (CMergedFolder *)((char *)this - 48);
  v4 = 0;
  v7 = 1;
  do
  {
    v8 = CMergedFolder::_Namespace(v3, v4);
    if ( !v8 )
      break;
    if ( a2 )
    {
      if ( ILIsEqual(*((LPCITEMIDLIST *)v8 + 3), a2) )
        v7 = 0;
    }
    else if ( a3 && ILIsParent(a3, *((LPCITEMIDLIST *)v8 + 3), 0) )
    {
      v7 = 0;
    }
    ++v4;
  }
  while ( v7 == 1 );
  return v7;
}
