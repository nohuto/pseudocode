/*
 * XREFs of ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 * Callees:
 *     __security_check_cookie
 */

struct CMenuBand *__fastcall CMBMsgFilter::_HitTest(CMBMsgFilter *this, POINT a2, HWND *a3)
{
  int v3; // esi
  __int64 v4; // rdi
  HWND v5; // r12
  int i; // esi
  __int64 v10; // rbp
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 > 0 )
  {
    for ( i = v3 - 1; i >= 0; --i )
    {
      v10 = *((_QWORD *)this + 3);
      Rect = 0LL;
      GetWindowRect(*(HWND *)(v10 + 48LL * i + 16), &Rect);
      if ( PtInRect(&Rect, a2) )
      {
        v4 = *(_QWORD *)(v10 + 48LL * i);
        v5 = *(HWND *)(v10 + 48LL * i + 8);
        break;
      }
    }
  }
  if ( a3 )
  {
    *a3 = v5;
  }
  if ( v4 )
  {
    ++*(_DWORD *)(v4 + 64);
  }
  return (struct CMenuBand *)v4;
}
