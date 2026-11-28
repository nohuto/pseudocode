/*
 * XREFs of ?_Initialize@CScaleZoomLogosTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x1803390A8
 * Callers:
 *     ?s_CreateInstance@CScaleZoomLogosTask@@SAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@PEAPEAUIRunnableTask@@@Z @ 0x1803391C0 (-s_CreateInstance@CScaleZoomLogosTask@@SAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUES.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 */

__int64 __fastcall CScaleZoomLogosTask::_Initialize(
        CScaleZoomLogosTask *this,
        struct ITileCachePreLoadSink *a2,
        unsigned int a3,
        const struct ZOOM_LOGO_SCALE_REQUEST *a4)
{
  unsigned int v7; // esi
  HRESULT i; // ebp
  __int64 v9; // rbx
  __int64 v10; // rdx
  _OWORD *v11; // rdx
  LPWSTR ppwsz[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h]

  CMarshaledInterface::Marshal((__int64 *)this + 5, (__int64)&GUID_169c1c92_89d9_4484_aff9_90ce38731dc8, (__int64)a2, 1);
  *((_DWORD *)this + 12) = a3;
  v7 = 0;
  for ( i = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
              (char *)this + 56,
              a3); v7 < *((_DWORD *)this + 12); ++v7 )
  {
    if ( i < 0 )
      break;
    ppwsz[0] = 0LL;
    v9 = 32LL * v7;
    ppwsz[1] = 0LL;
    v14 = 0uLL;
    i = SHStrDupW(*(LPCWSTR *)((char *)a4 + v9), ppwsz);
    if ( i >= 0 )
    {
      v10 = *((_QWORD *)this + 8);
      v14 = *(_OWORD *)((char *)a4 + v9 + 16);
      if ( v10 != *((_QWORD *)this + 10)
        || (int)CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                  (char *)this + 56,
                  v10 + 1) >= 0 )
      {
        ++*((_QWORD *)this + 8);
        v11 = (_OWORD *)(32LL * *((_QWORD *)this + 8) + *((_QWORD *)this + 7) - 32LL);
        if ( v11 )
        {
          *v11 = *(_OWORD *)ppwsz;
          v11[1] = v14;
        }
      }
    }
  }
  return (unsigned int)i;
}
