/*
 * XREFs of DrawTextExWorker
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     __security_check_cookie
 *     GreExtSelectClipRgn
 *     GreGetRandomRgn
 *     GreGetTextAlign
 *     GreSetTextAlign
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall DrawTextExWorker(
        Gre::Base *a1,
        char *a2,
        int a3,
        struct tagRECT *a4,
        unsigned int a5,
        struct tagDRAWTEXTPARAMS *a6)
{
  __int64 v6; // rdi
  __int64 v10; // rbx
  int top; // r14d
  int v12; // r12d
  struct tagRECT *v13; // r12
  int v14; // eax
  int v15; // r14d
  int v16; // edi
  LONG v17; // ecx
  __int64 result; // rax
  __int64 RectRgn; // rax
  bool v20; // zf
  int TextAlign; // eax
  int v22; // [rsp+40h] [rbp-C8h]
  int v25; // [rsp+60h] [rbp-A8h] BYREF
  char v26[24]; // [rsp+64h] [rbp-A4h] BYREF
  int v27; // [rsp+7Ch] [rbp-8Ch]
  int v28; // [rsp+A0h] [rbp-68h]

  LODWORD(v6) = a3;
  v25 = 0;
  memset_0(v26, 0, 0x44uLL);
  v22 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == -1 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( *(_WORD *)&a2[2 * v6] );
    }
  }
  else if ( *(_WORD *)a2 )
  {
    return 1LL;
  }
  if ( a6 && a6->cbSize != 20 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( !(unsigned int)DT_InitDrawTextInfo((__int64)a1, a4, a5, (struct DRAWTEXTDATA *)&v25, a6) )
  {
    return 0LL;
  }
  v28 = -1;
  if ( (a5 & 0x20000) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a1);
    v22 = GreSetTextAlign((__int64)a1, TextAlign | 0x100u);
  }
  if ( (a5 & 0x100) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
    v10 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)GreGetRandomRgn(a1, RectRgn, 1) != 1 )
      {
        GreDeleteObject(v10);
        v10 = -1LL;
      }
      GreIntersectClipRect((__int64)a1, *(_QWORD *)&a4->left, HIDWORD(*(_QWORD *)&a4->left));
    }
  }
  top = a4->top;
  v12 = a5 & 0xC;
  if ( v12 == 4 )
  {
    v13 = a4;
    top += (a4->bottom - top - v27) / 2;
  }
  else
  {
    v20 = v12 == 8;
    v13 = a4;
    if ( v20 )
    {
      top = a4->bottom - v27;
    }
  }
  v14 = AddEllipsisAndDrawLine(a1, top, a2, v6, a5, (struct DRAWTEXTDATA *)&v25);
  v15 = v27 + top;
  v16 = (_DWORD)a2 + 2 * v14;
  if ( v10 )
  {
    if ( v10 == -1 )
    {
      GreExtSelectClipRgn((__int64)a1, 0LL);
    }
    else
    {
      GreExtSelectClipRgn((__int64)a1, v10);
      GreDeleteObject(v10);
    }
  }
  if ( (a5 & 0x20000) != 0 )
  {
    GreSetTextAlign((__int64)a1, v22);
  }
  if ( a6 )
  {
    a6->uiLengthDrawn = (unsigned int)(v16 - (_DWORD)a2) >> 1;
  }
  v17 = v13->top;
  result = (unsigned int)(v15 - v17);
  if ( v15 == v17 )
  {
    return 1LL;
  }
  return result;
}
