/*
 * XREFs of wil::details::lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___::_lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___ @ 0x1804C3988
 * Callers:
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$2 @ 0x1805D24EE (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$2.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$2 @ 0x1805D285F (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___::_lambda_call__lambda_43dc7611a91f6f52b781746111fa21e1___(
        _BYTE *a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rcx
  __int64 result; // rax

  v1 = 0;
  if ( a1[8] )
  {
    a1[8] = 0;
    v3 = *(_QWORD **)a1;
    if ( v3[1] )
    {
      do
      {
        ILFree(*(LPITEMIDLIST *)(*v3 + 8LL * v1));
        v3 = *(_QWORD **)a1;
        result = ++v1;
      }
      while ( (unsigned __int64)v1 < *(_QWORD *)(*(_QWORD *)a1 + 8LL) );
    }
  }
  return result;
}
