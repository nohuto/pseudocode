/*
 * XREFs of _anonymous_namespace_::IsMachineDomainJoined
 * Callers:
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AKPEAX@Z$1?NetApiBufferFree@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

bool anonymous_namespace_::IsMachineDomainJoined()
{
  DWORD JoinInformation; // eax
  bool v1; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0LL;
  JoinInformation = NetGetJoinInformation(0LL, (LPWSTR *)&v5, (PNETSETUP_JOIN_STATUS)&v4);
  if ( JoinInformation )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      95LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      (const char *)JoinInformation);
  }
  v1 = v4 == 3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v5);
  return v1;
}
