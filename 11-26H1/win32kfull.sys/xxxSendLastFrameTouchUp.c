/*
 * XREFs of ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     ?_GetQpcBasedTouchStackTime@@YAKXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendToTouchStack@@YAXPEAUDEVICEINFO@@IPEAUtagPOINTER_TOUCH_INFO@@K@Z
 *     PopAndFreeW32ThreadLock
 */

void __fastcall xxxSendLastFrameTouchUp(struct tagINJECTED_CONTACT *a1, struct DEVICEINFO *a2, __int64 a3, int a4)
{
  UINT32 v4; // ebp
  _DWORD *v5; // r14
  ULONG v6; // ebx
  _DWORD *v7; // rcx
  ULONG v8; // edi
  struct tagPOINTER_TOUCH_INFO *v11; // rsi
  unsigned int v12; // r9d
  UINT32 i; // r8d
  __int64 v14; // rdx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  _QWORD v17[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( (_DWORD)a3 )
  {
    v4 = a3;
    v5 = (_DWORD *)((char *)a1 + 8);
    v6 = 0;
    v7 = (_DWORD *)((char *)a1 + 8);
    v8 = 0;
    a3 = (unsigned int)a3;
    do
    {
      if ( ((*v7 - 0x20000) & 0xFFFDFFFF) != 0 )
      {
        ++v8;
      }
      v7 += 3;
      --a3;
    }
    while ( a3 );
    if ( v8 )
    {
      v11 = (struct tagPOINTER_TOUCH_INFO *)Win32AllocPoolWithQuotaZInit(144LL * v8, 1953067861LL);
      if ( v11 )
      {
        v12 = 0;
        for ( i = 0; i < v4; ++i )
        {
          if ( ((*v5 - 0x20000) & 0xFFFDFFFF) != 0 )
          {
            v14 = v12;
            v11[v14].pointerInfo.pointerId = i;
            v11[v14].pointerInfo.ptPixelLocation = (POINT)*((_QWORD *)v5 - 1);
            v11[v14].pointerInfo.pointerFlags = ((*v5 & 4) != 0 ? 0x40000 : 0x20000) | 0x8000;
            ++v12;
            *v5 = 0x20000;
          }
          v5 += 3;
        }
        v15 = PtiCurrent();
        v17[0] = *((_QWORD *)v15 + 47);
        *((_QWORD *)v15 + 47) = v17;
        v17[2] = Win32FreePool;
        v17[1] = v11;
        if ( a4 )
        {
          v6 = _GetQpcBasedTouchStackTime() - a4;
        }
        xxxSendToTouchStack(a2, v8, v11, v6);
        PopAndFreeW32ThreadLock((__int64)v17, v16);
      }
    }
  }
}
