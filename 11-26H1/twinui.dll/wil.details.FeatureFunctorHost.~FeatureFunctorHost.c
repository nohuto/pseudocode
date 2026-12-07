/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ
 * Callers:
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
  }
}
