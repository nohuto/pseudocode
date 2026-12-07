/*
 * XREFs of ?RemoveAllRealizations@CCompositionBuffer@@IEAAXXZ
 * Callers:
 *     ??1CCompositionBuffer@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionBuffer::RemoveAllRealizations(CCompositionBuffer *this)
{
  char **v2; // rax
  char *v3; // rdi
  char **v4; // rcx

  if ( *((_DWORD *)this + 72) )
  {
    v2 = (char **)*((_QWORD *)this + 35);
    v3 = (char *)this + 272;
    while ( 1 )
    {
      if ( *v2 != v3 || (v4 = (char **)v2[1], *v4 != (char *)v2) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)this + 35) = v4;
      *v4 = v3;
      if ( v2 == (char **)v3 )
      {
        break;
      }
      if ( v2 != (char **)8 )
      {
        (*(void (__fastcall **)(char **, __int64))*(v2 - 1))(v2 - 1, 1LL);
      }
      v2 = (char **)*((_QWORD *)this + 35);
    }
    *((_DWORD *)this + 72) = 0;
  }
}
