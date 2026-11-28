/*
 * XREFs of ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007179C
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005FBF0 (--_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$3 @ 0x1800E6E31 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAAXXZ @ 0x180073760 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(void **this)
{
  void *v2; // rcx
  void **v3; // rdi
  void **v4; // rsi

  if ( (unsigned __int64)this[18] >= 8 )
    operator delete(this[15]);
  this[18] = (void *)7;
  this[17] = 0LL;
  *((_WORD *)this + 60) = 0;
  v2 = this[8];
  if ( v2 )
  {
    operator delete(v2);
    this[8] = 0LL;
    this[9] = 0LL;
    this[10] = 0LL;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::clear(this + 6);
  operator delete(this[6]);
  v3 = (void **)this[3];
  if ( v3 )
  {
    v4 = (void **)this[4];
    while ( v3 != v4 )
    {
      if ( (unsigned __int64)v3[3] >= 0x10 )
        operator delete(*v3);
      v3[3] = (void *)15;
      v3[2] = 0LL;
      *(_BYTE *)v3 = 0;
      v3 += 4;
    }
    operator delete(this[3]);
    this[3] = 0LL;
    this[4] = 0LL;
    this[5] = 0LL;
  }
}
