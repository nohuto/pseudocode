/*
 * XREFs of ?crSpGetShapePixel@@YAKPEAU_SURFOBJ@@HHH@Z
 * Callers:
 *     GrePtInSprite
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlReadULongFromUser
 */

__int64 __fastcall crSpGetShapePixel(struct _SURFOBJ *a1, int a2, int a3, int a4)
{
  unsigned int v8; // ebx
  HDEV hdev; // rcx
  unsigned int (__fastcall *v10)(_QWORD, struct _SURFOBJ *, _QWORD, _QWORD, __m128i *, _DWORD *); // r10
  unsigned int *v11; // rsi
  unsigned int ULongFromUser; // edx
  _DWORD v14[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i si128; // [rsp+60h] [rbp-48h] BYREF

  Gre::Base::Globals((Gre::Base *)a1);
  v8 = 0;
  v15[0] = 0LL;
  SURFREFVIEW::bMap((__int64)v15, (__int64)a1);
  if ( v15[0] )
  {
    if ( (HIDWORD(a1[1].hsurf) & 1) != 0 )
    {
      hdev = a1->hdev;
      if ( hdev )
      {
        v10 = (unsigned int (__fastcall *)(_QWORD, struct _SURFOBJ *, _QWORD, _QWORD, __m128i *, _DWORD *))*((_QWORD *)hdev + 354);
        v11 = *(unsigned int **)(*((_QWORD *)hdev + 139) + 56LL);
        *v11 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v14[0] = a2;
        v14[1] = a3;
        if ( v10(*((_QWORD *)hdev + 139), a1, 0LL, 0LL, &si128, v14) )
        {
          v8 = *v11;
        }
      }
    }
    else
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)((char *)a1->pvScan0 + 4 * a2 + (__int64)(a1->lDelta * a3)));
      if ( a4 )
      {
        v8 = ULongFromUser & 0xFF00 | ((unsigned __int8)ULongFromUser << 16) | BYTE2(ULongFromUser);
      }
      else
      {
        v8 = ULongFromUser;
      }
    }
  }
  SURFREFVIEW::bUnMap((__int64)v15);
  return v8;
}
