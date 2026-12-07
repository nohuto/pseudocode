/*
 * XREFs of wil::scope_exit__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall wil::scope_exit__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  std::wstring::wstring(a1, a2);
  v3 = *(_QWORD *)(v2 + 32);
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_QWORD *)(v4 + 32) = v3;
  result = v4;
  *(_BYTE *)(v4 + 40) = 1;
  return result;
}
