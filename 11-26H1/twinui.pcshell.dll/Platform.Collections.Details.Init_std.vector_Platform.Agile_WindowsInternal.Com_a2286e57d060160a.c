/*
 * XREFs of ??$Init@V?$vector@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@V?$allocator@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@@std@@@std@@@Details@Collections@Platform@@YAXAEAV?$shared_ptr@I@std@@AEAV?$shared_ptr@V?$vector@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@V?$allocator@V?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@@std@@@std@@@4@@Z
 * Callers:
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 * Callees:
 *     ??$make_shared@IH@std@@YA?AV?$shared_ptr@I@0@$$QEAH@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=8
void __fastcall Platform::Collections::Details::Init<std::vector<Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  HSTRING_HEADER *v4; // rax
  _DWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-10h]
  struct IUnknown *Exception; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(Exception) = 0;
  try
  {
    v4 = (HSTRING_HEADER *)std::make_shared<unsigned int,int>(&v9, &Exception);
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)a1, v4);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    v5 = operator new(40LL);
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<std::vector<Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>>>::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *a2 = v5 + 4;
    v6 = (std::_Ref_count_base *)a2[1];
    a2[1] = v5;
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
  }
  catch ( std::bad_alloc )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::OutOfMemoryException::OutOfMemoryException((__int64)Exception);
    v7 = __abi_winrt_ptr_ctor(Exception);
    throw (Platform::OutOfMemoryException **)&v7;
  }
  catch ( std::exception )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::FailureException::FailureException((__int64)Exception);
    v8 = __abi_winrt_ptr_ctor(Exception);
    throw (Platform::FailureException **)&v8;
  }
}
