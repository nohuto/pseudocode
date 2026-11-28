/*
 * XREFs of ?_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x18058342C
 * Callers:
 *     ?_OnAttach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x1805835D0 (-_OnAttach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68 (-_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ @ 0x1805833A8 (-_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_InitializeRegion(CBaseTouchGestureProvider *this)
{
  _QWORD *v1; // r14
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  result = CBaseTouchGestureProvider::_InitializeManipulationManager(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 12) + 64LL))(
               *((_QWORD *)this + 12),
               0LL,
               *((_QWORD *)this + 13),
               &GUID_28b85a3d_60a0_48bd_9ba1_5ce8d9ea3a6d,
               v1);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 176LL))(*v1, 0LL);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 152LL))(*v1, 8LL);
        if ( (int)result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 216LL))(*v1, 1LL);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 184LL))(*v1, 0LL);
            if ( (int)result >= 0 )
            {
              result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, CBaseTouchGestureProvider *, char *))(*(_QWORD *)*v1 + 200LL))(
                         *v1,
                         *((_QWORD *)this + 13),
                         this,
                         (char *)this + 120);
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
  }
  return result;
}
