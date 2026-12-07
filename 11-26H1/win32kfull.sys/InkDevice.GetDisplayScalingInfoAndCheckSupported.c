/*
 * XREFs of ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 * Callers:
 *     ?DoSuperWetInkStart@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_START_DATA@@@Z
 * Callees:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InkDevice::GetDisplayScalingInfoAndCheckSupported(InkDevice *this, unsigned __int16 a2, float *a3)
{
  int PointerInfoByPointerId; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx
  int v9; // eax
  int v10; // edx
  int v11; // eax
  const struct tagPOINTER_INFO *v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 1.0;
  v13 = 0LL;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, &v13);
  if ( PointerInfoByPointerId >= 0 )
  {
    v6 = HMValidateHandleNoSecure((int)v13->sourceDevice, 19);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 480);
      v8 = *(_DWORD **)(v7 + 16);
      if ( v8[503] == 1
        && ((v9 = *(_DWORD *)(v7 + 224), v9 == 1) || v9 == 3
          ? (v10 = v8[507], v11 = v8[508])
          : (v10 = v8[508], v11 = v8[507]),
            *((_DWORD *)this + 31) == v10 && *((_DWORD *)this + 32) == v11) )
      {
        *a3 = (float)(v8[513] - v8[511]) / (float)v10;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)PointerInfoByPointerId;
}
