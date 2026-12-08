/*
 * XREFs of ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 * Callers:
 *     ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArray@UPoint@CPolygon@@$0A@@@QEAAJPEFBUPoint@CPolygon@@I@Z
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAVCVisual@@PEAVCContent@@PEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W46MilCompositingMode@@W46MilBitmapInterpolationMode@@_N7PEAUD2D_VECTOR_4F@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetPolygonNoRef(
        __int64 a1,
        __int64 a2,
        float a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        char a9,
        char a10,
        _EVENT_DATA_DESCRIPTOR *a11)
{
  ULONGLONG v11; // rdi
  signed __int32 v12; // ebx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  unsigned int v19; // eax
  signed __int32 v21; // eax
  __int128 v22; // [rsp+70h] [rbp-90h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  ULONGLONG v26; // [rsp+80h] [rbp-80h] BYREF
  __m128i si128; // [rsp+88h] [rbp-78h] BYREF
  __int128 v28; // [rsp+98h] [rbp-68h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+B8h] [rbp-48h]
  _QWORD v31[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D4h] [rbp-2Ch]
  _BYTE v34[80]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = 0LL;
  v12 = 0;
  v26 = 0LL;
  if ( !*(_QWORD *)(a1 + 248) && !a10 )
  {
    goto LABEL_21;
  }
  v30 = 1;
  v31[0] = v34;
  v31[1] = v34;
  v32 = 4;
  v33 = 4LL;
  v28 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( a10 )
  {
    v28 = *(_OWORD *)(a1 + 172);
  }
  else
  {
    v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 240LL))(a1, &v28);
    v12 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x15D3u, 0LL);
      goto LABEL_17;
    }
  }
  (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)a1 + 320LL))(a1, &v28, &v28);
  *(_QWORD *)&v22 = v28;
  *((_QWORD *)&v22 + 1) = 0x3F80000000000000LL;
  v29 = v22;
  v12 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v31, (__int64)&v29);
  if ( v12 >= 0 )
  {
    *(_QWORD *)&v23 = __PAIR64__(DWORD1(v28), DWORD2(v28));
    *((_QWORD *)&v23 + 1) = 0x3F80000000000000LL;
    v29 = v23;
    v16 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v31, (__int64)&v29);
    v12 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x15E0u, 0LL);
    }
    else
    {
      *(_QWORD *)&v24 = *((_QWORD *)&v28 + 1);
      *((_QWORD *)&v24 + 1) = 0x3F80000000000000LL;
      v29 = v24;
      v17 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v31, (__int64)&v29);
      v12 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x15E2u, 0LL);
      }
      else
      {
        *(_QWORD *)&v25 = __PAIR64__(HIDWORD(v28), v28);
        *((_QWORD *)&v25 + 1) = 0x3F80000000000000LL;
        v29 = v25;
        v18 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v31, (__int64)&v29);
        v12 = v18;
        if ( v18 >= 0 )
        {
          v12 = CPolygon::Create(
                  (__int64)v31,
                  a1,
                  *(_QWORD *)(a1 + 248),
                  a2,
                  SLODWORD(a3),
                  a4,
                  a5,
                  a6,
                  a7,
                  a8,
                  a9,
                  &si128,
                  &v26);
          if ( v12 >= 0 )
          {
            DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v31);
            v11 = v26;
LABEL_21:
            a11->Ptr = v11;
            return (unsigned int)v12;
          }
          v11 = v26;
          v19 = 5619;
          goto LABEL_10;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x15E4u, 0LL);
      }
    }
LABEL_17:
    DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v31);
    return (unsigned int)v12;
  }
  v19 = 5598;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v19, 0LL);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v31);
  if ( v11 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return (unsigned int)v12;
}
