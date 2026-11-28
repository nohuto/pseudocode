/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803184A0
 * Callers:
 *     _anonymous_namespace_::details::GetDialogTemplate @ 0x180312714 (_anonymous_namespace_--details--GetDialogTemplate.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x1803BE8A0 (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x1803C32E0 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_2 @ 0x1803C8700 (_anonymous_namespace_--details--GetDialogTemplate_2.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x180483708 (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_4 @ 0x1804B897C (_anonymous_namespace_--details--GetDialogTemplate_4.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x1803167D8 (-UnlockAndFreeResource@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    UnlockAndFreeResource(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
