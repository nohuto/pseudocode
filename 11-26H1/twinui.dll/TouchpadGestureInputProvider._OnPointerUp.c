/*
 * XREFs of ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     _lambda_2b54bda04e817165c9ec33a82a7565ad_::operator()
 * Callees:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerUp(TouchpadGestureInputProvider *this, UINT32 a2)
{
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, a2, &v8);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 184LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)ContactCountForPointerId);
    return (unsigned int)ContactCountForPointerId;
  }
  *((_DWORD *)this + 8) = v8;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 188LL;
    goto LABEL_3;
  }
  return 0LL;
}
