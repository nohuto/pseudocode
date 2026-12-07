/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     _lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v9 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( a2 && *((_BYTE *)this + 136) )
  {
    v5 = _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
           v8,
           (__int64)&v9,
           (__int64)this - 168);
    lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()((__int64)v5);
  }
  v6 = v9;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v6;
}
