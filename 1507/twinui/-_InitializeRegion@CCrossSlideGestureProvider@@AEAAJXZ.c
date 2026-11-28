/*
 * XREFs of ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1805816C0
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180580C70 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180582340 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1805815DC (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRegion(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // r15
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)((char *)this + 184);
  if ( *((_QWORD *)this + 23) )
    return 1LL;
  result = CCrossSlideGestureProvider::_InitializeManipulationManager(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 21) + 64LL))(
               *((_QWORD *)this + 21),
               0LL,
               *((_QWORD *)this + 22),
               &GUID_28b85a3d_60a0_48bd_9ba1_5ce8d9ea3a6d,
               v1);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 176LL))(
                 *v1,
                 *((_DWORD *)this + 84) != 0 ? 4 : 2);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 192LL))(
                   *v1,
                   (unsigned int)(*((_DWORD *)this + 84) != 0) + 1);
        if ( (int)result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 184LL))(
                     *v1,
                     *((_DWORD *)this + 84) != 0 ? 16 : 8);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v1 + 200LL))(
                       *v1,
                       *((_QWORD *)this + 22),
                       (char *)this + 16,
                       (char *)this + 192);
            if ( (int)result >= 0 )
            {
              v4 = *v1;
              v5[0] = 0LL;
              v5[1] = 0LL;
              result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 96LL))(v4, v5);
              if ( (int)result >= 0 )
                return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 24LL))(*v1);
            }
          }
        }
      }
    }
  }
  return result;
}
