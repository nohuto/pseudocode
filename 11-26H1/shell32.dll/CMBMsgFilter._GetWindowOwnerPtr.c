/*
 * XREFs of ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetWindowOwnerPtr(CMBMsgFilter *this, HWND a2)
{
  int v2; // ebp
  __int64 v3; // rsi
  int i; // ebx
  __int64 v7; // r14
  __int64 v8; // rcx

  v2 = *((_DWORD *)this + 4);
  v3 = 0LL;
  if ( v2 > 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v7 = *((_QWORD *)this + 3);
      v8 = *(_QWORD *)(v7 + 48LL * i);
      if ( v8 && !(unsigned int)CMenuBand::IsWindowOwner((CMenuBand *)(v8 + 120), a2) )
      {
        return *(struct CMenuBand **)(v7 + 48LL * i);
      }
    }
  }
  return (struct CMenuBand *)v3;
}
