/*
 * XREFs of ?_Init@CACLIShellFolder@@AEAAJXZ
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Reset@CACLIShellFolder@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

__int64 __fastcall CACLIShellFolder::_Init(CACLIShellFolder *this)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 78) )
  {
    v3 = operator new(0x78uLL);
    if ( v3 )
    {
      v3[2] = 1;
      *(_QWORD *)v3 = &CShellUrl::`vftable';
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 0LL;
      *((_QWORD *)v3 + 9) = 0LL;
      *((_QWORD *)v3 + 14) = 0LL;
      *((_QWORD *)this + 78) = v3;
    }
    else
    {
      *((_QWORD *)this + 78) = 0LL;
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
