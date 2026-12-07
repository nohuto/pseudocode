/*
 * XREFs of ?GetApplicationViewIdIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEAI@Z
 * Callers:
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager2@@UEAAJIIPEAIPEAE@Z
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall KeyboardHosting::TextUIViewRegistry::GetApplicationViewIdIfExists(
        RTL_SRWLOCK *a1,
        int a2,
        int a3,
        int *a4)
{
  int v6; // esi
  KeyboardHosting::TextUIViewInfo **Ptr; // r10
  KeyboardHosting::TextUIViewInfo **v10; // r8
  KeyboardHosting::TextUIViewInfo **v11; // r10
  char v12; // r11
  KeyboardHosting::TextUIViewInfo *v13; // rax
  _DWORD *i; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v6 = -1;
  *a4 = -1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1);
  Ptr = (KeyboardHosting::TextUIViewInfo **)a1[1].Ptr;
  if ( Ptr == a1[2].Ptr )
  {
    goto LABEL_19;
  }
  do
  {
    if ( KeyboardHosting::TextUIViewInfo::IsValid(*Ptr) )
    {
      v13 = *v11;
      for ( i = (_DWORD *)*((_QWORD *)*v11 + 3); i != *((_DWORD **)v13 + 4); ++i )
      {
        if ( *i == a2 )
        {
          if ( a3 && *((_DWORD *)v13 + 1) == a3 )
          {
            *a4 = *(_DWORD *)v13;
            goto LABEL_15;
          }
          if ( !v12 )
          {
            v6 = *(_DWORD *)v13;
            v12 = 1;
          }
          break;
        }
      }
    }
    Ptr = v11 + 2;
  }
  while ( Ptr != v10 );
  if ( !v12 )
  {
LABEL_19:
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 0;
  }
  else
  {
    *a4 = v6;
LABEL_15:
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 1;
  }
}
