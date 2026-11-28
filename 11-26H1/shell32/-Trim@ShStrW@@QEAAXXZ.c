/*
 * XREFs of ?Trim@ShStrW@@QEAAXXZ @ 0x18053700C
 * Callers:
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18044E538 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

void __fastcall ShStrW::Trim(ShStrW *this)
{
  LPWSTR v1; // rdi
  LPWSTR v3; // rbx
  WCHAR i; // bp
  int v5; // eax
  LPWSTR v6; // rax
  _WORD *v7; // rax

  v1 = (LPWSTR)*((_QWORD *)this + 17);
  v3 = 0LL;
  for ( i = *v1; *v1; v1 = CharNextW(v1) )
  {
    if ( *v1 > 0x20u )
      break;
  }
  if ( (unsigned __int64)v1 > *((_QWORD *)this + 17) )
  {
    v5 = lstrlenW(v1);
    memmove_0(*((void **)this + 17), v1, 2LL * (v5 + 1));
  }
  v6 = (LPWSTR)*((_QWORD *)this + 17);
  if ( *v6 )
  {
    do
    {
      if ( v3 )
      {
        if ( *v6 > 0x20u )
          v3 = 0LL;
      }
      else if ( *v6 <= 0x20u )
      {
        v3 = v6;
      }
      v6 = CharNextW(v6);
    }
    while ( *v6 );
    if ( v3 )
      *v3 = 0;
  }
  if ( i == 32 )
  {
    v7 = (_WORD *)*((_QWORD *)this + 17);
    if ( !*v7 )
    {
      *v7 = 32;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL) = 0;
    }
  }
}
