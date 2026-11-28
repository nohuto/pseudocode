/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EFA8
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18030EF54 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-UnlockAndFreeResource@@Y.c)
 *     _anonymous_namespace_::details::GetDialogTemplate @ 0x180312714 (_anonymous_namespace_--details--GetDialogTemplate.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x1803BE8A0 (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x1803C32E0 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_2 @ 0x1803C8700 (_anonymous_namespace_--details--GetDialogTemplate_2.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x180483708 (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_4 @ 0x1804B897C (_anonymous_namespace_--details--GetDialogTemplate_4.c)
 * Callees:
 *     ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x1803167D8 (-UnlockAndFreeResource@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    UnlockAndFreeResource(v1);
}
