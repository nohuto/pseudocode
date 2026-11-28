/*
 * XREFs of ??1?$unordered_multimap@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@I@std@@U?$equal_to@I@6@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x18009383C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$2 @ 0x1800E9F8D (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::unordered_multimap<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::~unordered_multimap<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>(
        void **a1)
{
  void *v2; // rcx
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v3 + 5);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
