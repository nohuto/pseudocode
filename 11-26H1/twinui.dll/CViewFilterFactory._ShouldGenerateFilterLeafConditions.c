/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 */

char __fastcall CViewFilterFactory::_ShouldGenerateFilterLeafConditions(CViewFilterFactory *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // edx

  if ( *((_QWORD *)this + 3) )
  {
    return 1;
  }
  if ( WindowsIsStringEmpty(*((HSTRING *)this + 7)) )
  {
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
  v3 = *StringRawBuffer - 42;
  if ( *StringRawBuffer == 42 )
  {
    v3 = StringRawBuffer[1];
  }
  if ( v3 )
  {
    return 1;
  }
  else
  {
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
  }
}
