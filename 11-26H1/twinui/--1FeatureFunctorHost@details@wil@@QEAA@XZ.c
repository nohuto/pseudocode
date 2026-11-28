/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800C090C
 * Callers:
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$4 @ 0x1803C337E (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
