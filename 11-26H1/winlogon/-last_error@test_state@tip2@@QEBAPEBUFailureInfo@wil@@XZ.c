/*
 * XREFs of ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x14007EB38
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x14007E42C (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     <none>
 */

const struct wil::FailureInfo *__fastcall tip2::test_state::last_error(tip2::test_state *this)
{
  __int64 v1; // rax
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rdx
  __int64 v5; // r10
  bool v6; // zf

  v1 = 168LL * *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 8);
  v3 = 0;
  v4 = 0LL;
  v5 = v1 + v2;
  if ( v1 )
  {
    do
    {
      v6 = v3 == *(_DWORD *)(v2 + 8);
      v3 = *(_DWORD *)(v2 + 8);
      if ( !v6 )
        v4 = v2;
      v2 += 168LL;
    }
    while ( v2 != v5 );
  }
  return (const struct wil::FailureInfo *)v4;
}
