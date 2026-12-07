/*
 * XREFs of ?IgnoreRelativeToCaretShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NIAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ?find@?$_Hash@V?$_Umap_traits@IUViewState@KeyboardHosting@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?IsCursorPositionValid@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 */

bool __fastcall KeyboardHosting::TabTipAdapterPolicy::IgnoreRelativeToCaretShowRequest(
        RTL_SRWLOCK *this,
        int a2,
        const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *a3)
{
  RTL_SRWLOCK *v3; // rbx
  __m128i v6; // xmm2
  const struct Windows::Foundation::Rect *v7; // rdx
  bool v9; // di
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF
  int v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = a2;
  v3 = this + 70;
  AcquireSRWLockShared(this + 70);
  std::_Hash<std::_Umap_traits<unsigned int,KeyboardHosting::ViewState,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,KeyboardHosting::ViewState>>,0>>::find(
    &this[62].Ptr,
    &v10,
    (const unsigned __int8 *)&v11);
  if ( (PVOID)v10 != this[63].Ptr
    && (v6 = *(__m128i *)(v10 + 20),
        v7 = (const struct Windows::Foundation::Rect *)*(unsigned int *)(v10 + 92),
        (unsigned __int8)_mm_cvtsi128_si32(v6))
    && *(_DWORD *)a3 == 2
    && *(_QWORD *)((char *)a3 + 4) == _mm_srli_si128(v6, 8).m128i_u64[0]
    && *((float *)a3 + 16) == (float)(int)COERCE_FLOAT(HIDWORD(*(_QWORD *)(v10 + 84)))
    && *((float *)a3 + 17) == (float)(int)*(float *)&v7 )
  {
    v9 = !KeyboardHosting::TabTipAdapterPolicy::IsCursorPositionValid((KeyboardHosting::TabTipAdapterPolicy *)this, v7);
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return v9;
  }
  else
  {
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return 0;
  }
}
