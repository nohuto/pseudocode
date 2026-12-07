/*
 * XREFs of ?RemoveAllDisplaySource@SESSION_VIEW@@QEAAXXZ
 * Callers:
 *     ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callees:
 *     <none>
 */

void __fastcall SESSION_VIEW::RemoveAllDisplaySource(SESSION_VIEW *this)
{
  char *v1; // r8
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 **v5; // rcx

  v1 = (char *)this + 48;
  v3 = (__int64 *)*((_QWORD *)this + 6);
  if ( v3 != (__int64 *)((char *)this + 48) )
  {
    do
    {
      v4 = *v3;
      *(v3 - 1) = 0LL;
      if ( *(__int64 **)(v4 + 8) != v3 || (v5 = (__int64 **)v3[1], *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = (__int64 *)v4;
      v3 = (__int64 *)v4;
      *(_QWORD *)(v4 + 8) = v5;
      --*((_DWORD *)this + 10);
    }
    while ( (char *)v4 != v1 );
  }
}
