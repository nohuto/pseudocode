/*
 * XREFs of ?AllowImplicitFencePosts@CTileLayout@@UEAAX_N@Z @ 0x180593930
 * Callers:
 *     ?AllowImplicitFencePosts@CTileLayout@@W7EAAX_N@Z @ 0x180161700 (-AllowImplicitFencePosts@CTileLayout@@W7EAAX_N@Z.c)
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 */

void __fastcall CTileLayout::AllowImplicitFencePosts(CTileLayout *this, char a2)
{
  char v2; // si
  int v4; // edi
  unsigned __int64 i; // rdx
  __int64 v6; // rcx
  bool v7; // zf

  v2 = a2;
  v4 = 1;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 142) != 1 )
    {
LABEL_10:
      v4 = -1;
      goto LABEL_11;
    }
  }
  else if ( *((_DWORD *)this + 142) )
  {
    goto LABEL_11;
  }
  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
    v7 = *(_BYTE *)(v6 + 72) == 0;
    *(_BYTE *)(v6 + 124) = v2;
    if ( !v7 )
    {
      *((_BYTE *)this + 28) = 1;
      v2 = a2;
    }
  }
  CTileLayout::UpdateLayout(this);
  if ( v2 )
    goto LABEL_10;
LABEL_11:
  *((_DWORD *)this + 142) += v4;
}
