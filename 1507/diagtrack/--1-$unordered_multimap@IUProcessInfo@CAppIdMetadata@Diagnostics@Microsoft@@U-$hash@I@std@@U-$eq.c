/*
 * XREFs of ??1?$unordered_multimap@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@I@std@@U?$equal_to@I@6@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800938C0
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$3 @ 0x1800E9FBC (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unordered_multimap<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~unordered_multimap<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return std::list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>(a1);
}
