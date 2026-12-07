/*
 * XREFs of ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 * Callers:
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     FindBestPos
 *     GetMonitorMenuRect
 *     GetMonitorMenuRectForWindow
 * Callees:
 *     __security_check_cookie
 *     ExpandMonitorSpaceVertex
 *     GetMonitorRectForDpi
 *     ScaleDPIRect
 */

struct tagRECT *__fastcall GetMonitorMenuRectForDpi(
        struct tagRECT *__return_ptr retstr,
        const struct tagMONITOR *a2,
        unsigned __int16 a3)
{
  struct tagRECT v3; // xmm1
  __int64 v6; // rcx
  __m128i v9; // xmm0
  __int64 v10; // rdx
  __m128i v11; // xmm0
  __int64 v12; // rax
  __m128i v13; // [rsp+30h] [rbp-48h] BYREF
  __m128i v14; // [rsp+40h] [rbp-38h] BYREF

  v3 = (struct tagRECT)*((_OWORD *)a2 + 7);
  v6 = *((_QWORD *)a2 + 15);
  v14 = (__m128i)v3;
  if ( v3.left >= (int)v6 || v14.m128i_i32[1] >= SHIDWORD(v6) )
  {
    v9 = *GetMonitorRectForDpi(&v13, (__int64)a2, a3);
LABEL_7:
    *retstr = (struct tagRECT)v9;
    return retstr;
  }
  if ( a3 )
  {
    v10 = *((_QWORD *)a2 + 5);
    v11 = *(__m128i *)(v10 + 28);
    LOWORD(v10) = *(_WORD *)(v10 + 62);
    v13 = v11;
    v12 = ExpandMonitorSpaceVertex(a3, v10, v11.m128i_i64[0]);
    ScaleDPIRect(&v14, &v14, a3, *(_WORD *)(*((_QWORD *)a2 + 5) + 60LL), v12, v11.m128i_i64[0]);
    v9 = v14;
    goto LABEL_7;
  }
  *retstr = v3;
  return retstr;
}
