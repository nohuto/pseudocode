/*
 * XREFs of deflateEnd @ 0x1800C2F94
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ??1?$ScopeExitFn@V_lambda_cadfaca210830cb5bd9d2bef091cbebe_@@@details@wil@@QEAA@XZ @ 0x18007EBC8 (--1-$ScopeExitFn@V_lambda_cadfaca210830cb5bd9d2bef091cbebe_@@@details@wil@@QEAA@XZ.c)
 *     deflateInit2_ @ 0x1800C2934 (deflateInit2_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  int v4; // esi

  v1 = 0;
  if ( !a1 )
    return 4294967294LL;
  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 )
    return 4294967294LL;
  v4 = *(_DWORD *)(v3 + 8);
  if ( v4 != 42 && v4 != 113 && v4 != 666 )
    return 4294967294LL;
  if ( *(_QWORD *)(v3 + 16) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 88LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v4 == 113 )
    return (unsigned int)-3;
  return v1;
}
