/*
 * XREFs of ?GarbageCollectDeadBindings@BindStack@Ndis@@QEAAXXZ
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 */

void __fastcall Ndis::BindStack::GarbageCollectDeadBindings(Ndis::BindStack *this)
{
  __int64 m_numElements; // rsi
  unsigned __int64 v3; // rbx
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v4; // rdx

  m_numElements = this->Filters.m_numElements;
  if ( this->Filters.m_numElements )
  {
    v3 = m_numElements - 1;
    do
    {
      if ( v3 >= this->Filters.m_numElements )
      {
        __fastfail(5u);
      }
      if ( !Ndis::BindState::IsAlive(&this->Filters._p[v3].__ptr_.__value_->BindState) )
      {
        wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(v4);
        Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::moveElements(
          &this->Filters,
          v3 + 1,
          v3,
          this->Filters.m_numElements - v3 - 1);
        --this->Filters.m_numElements;
      }
      --v3;
      --m_numElements;
    }
    while ( m_numElements );
  }
}
