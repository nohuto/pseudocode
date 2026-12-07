/*
 * XREFs of xxxPerformTargetingWithinPwnd
 * Callers:
 *     PerformTargetingWithinPwnd
 * Callees:
 *     __security_check_cookie
 *     _GetProp
 *     memset_0
 *     TouchTargetingCreateContact
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxPerformTargetingWithinPwnd(_SLIST_HEADER **a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 result; // rax
  const RECT *v9; // r14
  RECT v10; // xmm0
  int v11; // eax
  signed __int64 v12; // rdx
  unsigned int v13; // edx
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+74h] [rbp-8Ch]
  RECT v18; // [rsp+7Ch] [rbp-84h]
  RECT v19; // [rsp+8Ch] [rbp-74h]
  int v20; // [rsp+9Ch] [rbp-64h]
  __int128 v21; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-50h] BYREF
  RECT v23[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-20h]
  int v25; // [rsp+E8h] [rbp-18h]
  int v26; // [rsp+170h] [rbp+70h]
  int v27; // [rsp+174h] [rbp+74h]
  __int64 v28; // [rsp+178h] [rbp+78h]

  *(_QWORD *)a3 = 0LL;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  result = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42532), 1LL, v7);
  if ( (_WORD)result != 2 )
  {
    if ( (_WORD)result )
    {
      result = TouchTargetingEnabledForInput(*(_QWORD *)(a2 + 40), a2 + 8);
      if ( (_DWORD)result )
      {
        v21 = 0LL;
        v22 = 0LL;
        v9 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        memset_0(v23, 0, 0xB8uLL);
        v28 = 0LL;
        if ( (unsigned int)_GetDeviceRects(a2 + 8, (__int64)&v21, (__int64)&v22) )
        {
          v14 = v22;
          v15 = v21;
          _SetHimetricToPixelRatio((__int64)&v15, (__int64)&v14, (__int64)v23);
          v9 = (const RECT *)&v21;
        }
        v10 = *(RECT *)(a2 + 112);
        v16 = *(_DWORD *)(a2 + 12);
        v17 = *(_QWORD *)(a2 + 40);
        v11 = *(_DWORD *)(a2 + 108);
        v18 = v10;
        v19 = v10;
        if ( (v11 & 2) != 0 )
        {
          v20 = *(_DWORD *)(a2 + 144);
        }
        else
        {
          v20 = 0;
        }
        result = TouchTargetingCreateContact((__int64)&v16, v9, 1LL, v23);
        if ( v26 )
        {
          if ( v27 )
          {
            v17 = v24;
            v20 = v25;
            v18 = v23[1];
            v19 = v23[0];
            v12 = xxxSendTransformableMessageTimeout(a1, 589LL, 0LL, (void **)&v16, 0, 0, 0LL, 1, 0);
            result = 4093LL;
            if ( ((unsigned __int16)(v12 >> 20) & 0xFFFu) <= 0xFFD )
            {
              result = (v12 >> 10) & 0x3FF;
              *(_DWORD *)a3 = result;
              if ( (unsigned int)result > 0x1FF )
              {
                result = (unsigned int)(result - 1024);
                *(_DWORD *)a3 = result;
              }
              v13 = v12 & 0x3FF;
              *(_DWORD *)(a3 + 4) = v13;
              if ( v13 > 0x1FF )
              {
                result = v13 - 1024;
                *(_DWORD *)(a3 + 4) = result;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
