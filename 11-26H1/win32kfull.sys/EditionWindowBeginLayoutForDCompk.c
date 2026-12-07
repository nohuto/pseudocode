/*
 * XREFs of EditionWindowBeginLayoutForDCompk
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreWindowBeginLayoutUpdate
 *     UserSetLastError
 */

__int64 __fastcall EditionWindowBeginLayoutForDCompk(Gre::Base *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll((ReEnterLeaveCritIfNotOwnedAtAll *)&v7, v3);
    v2 = GreWindowBeginLayoutUpdate(a1);
    if ( v7 )
    {
      UserSessionSwitchLeaveCrit(v5, v4);
    }
  }
  else
  {
    UserSetLastError(50);
  }
  return v2;
}
