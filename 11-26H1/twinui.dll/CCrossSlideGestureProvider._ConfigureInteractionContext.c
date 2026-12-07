/*
 * XREFs of ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
{
  int v4; // eax
  bool v5; // zf
  int v6; // edx
  int v7; // ecx
  bool v8; // sf
  int v9; // edx
  int v10; // eax
  __int64 result; // rax
  int v12; // eax
  float v13; // xmm0_4
  float v14; // xmm1_4
  int v15; // eax
  float v16; // xmm1_4
  int v17; // eax
  float v18; // xmm1_4
  int v19; // eax
  _DWORD v20[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h]
  _DWORD v22[8]; // [rsp+30h] [rbp-30h] BYREF

  v20[1] = 0;
  v20[0] = 1;
  v21 = 0x100000006LL;
  v4 = 3;
  v5 = *((_DWORD *)this + 84) == 1;
  if ( *((_DWORD *)this + 84) == 1 )
  {
    HIDWORD(v21) = 3;
  }
  v6 = *((_DWORD *)this + 85);
  if ( !v5 )
  {
    v4 = 1;
  }
  v7 = v4 | 4;
  v8 = v6 < 0;
  if ( v6 >= 0 )
  {
    HIDWORD(v21) = v4 | 4;
  }
  v9 = *((_DWORD *)this + 86);
  if ( v8 )
  {
    v7 = v4;
  }
  v10 = v7 | 8;
  if ( v9 >= 0 )
  {
    HIDWORD(v21) = v7 | 8;
  }
  if ( *((int *)this + 88) >= 0 )
  {
    if ( v9 < 0 )
    {
      v10 = v7;
    }
    HIDWORD(v21) = v10 | 0x10;
  }
  result = SetInteractionConfigurationInteractionContext((__int64)a2, 2LL, (__int64)v20);
  if ( (int)result >= 0 )
  {
    result = SetPropertyInteractionContext((__int64)a2, 3LL, 1LL);
    if ( (int)result >= 0 )
    {
      result = SetPropertyInteractionContext((__int64)a2, 1LL, 1LL);
      if ( (int)result >= 0 )
      {
        v12 = *((_DWORD *)this + 85);
        v13 = FLOAT_3_4028235e38;
        v22[0] = 0;
        if ( v12 <= 0 )
        {
          v14 = FLOAT_3_4028235e38;
        }
        else
        {
          v14 = (float)v12;
        }
        v15 = *((_DWORD *)this + 86);
        *(float *)&v22[1] = v14;
        v22[2] = 1;
        if ( v15 <= 0 )
        {
          v16 = FLOAT_3_4028235e38;
        }
        else
        {
          v16 = (float)v15;
        }
        v17 = *((_DWORD *)this + 87);
        *(float *)&v22[3] = v16;
        v22[4] = 2;
        if ( v17 <= 0 )
        {
          v18 = FLOAT_3_4028235e38;
        }
        else
        {
          v18 = (float)v17;
        }
        v19 = *((_DWORD *)this + 88);
        *(float *)&v22[5] = v18;
        v22[6] = 3;
        if ( v19 > 0 )
        {
          v13 = (float)v19;
        }
        *(float *)&v22[7] = v13;
        return SetCrossSlideParametersInteractionContext((__int64)a2, 4LL, (__int64)v22);
      }
    }
  }
  return result;
}
