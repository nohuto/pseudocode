/*
 * XREFs of ?SetTargetAdjustedColorimetry@KernelDriver@@UEAAJU_DXGK_COLORIMETRY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiSetTargetAdjustedColorimetry
 *     DpiSetTargetAdjustedColorimetry2
 */

__int64 __fastcall KernelDriver::SetTargetAdjustedColorimetry(KernelDriver *this, struct _DXGK_COLORIMETRY *a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // rax
  int v7; // edx
  __int128 v8; // xmm1
  __int64 v9; // rcx
  bool v10; // sf
  bool v11; // of
  __int128 v12; // xmm0
  __int64 result; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int128 v17; // xmm2
  __int64 v18; // rcx
  __int128 v19; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+30h] [rbp-30h]
  __int128 v21; // [rsp+40h] [rbp-20h]
  DXGK_STANDARD_COLORIMETRY_FLAGS v22; // [rsp+50h] [rbp-10h]

  v3 = *((_QWORD *)this + 3);
  if ( !v3 )
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    result = 3221225664LL;
    WdLogGlobalForLineNumber = 126;
    return result;
  }
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *((_DWORD *)this + 8);
  v8 = *(_OWORD *)&a2->BluePoint.cx;
  v9 = *(_QWORD *)(v6 + 216);
  v11 = __OFSUB__(*(_DWORD *)(v6 + 3116), 2500);
  v10 = *(_DWORD *)(v6 + 3116) - 2500 < 0;
  LODWORD(v6) = a2->StandardColorimetryFlags.Value;
  v19 = *(_OWORD *)&a2->RedPoint.cx;
  v12 = *(_OWORD *)&a2->MinLuminance;
  v22.Value = v6;
  v20 = v8;
  v21 = v12;
  if ( v10 != v11 )
  {
    return DpiSetTargetAdjustedColorimetry(v9, v7, (__int64)&v19);
  }
  result = DpiSetTargetAdjustedColorimetry2(v9, v7, (__int64)&v19, a3);
  if ( (_DWORD)result == -1073741637 )
  {
    v14 = *(_OWORD *)&a2->RedPoint.cx;
    v7 = *((_DWORD *)this + 8);
    v15 = *(_OWORD *)&a2->BluePoint.cx;
    v22.0 = (struct _DXGK_STANDARD_COLORIMETRY_FLAGS::$EB80654863EB95CBD7331D8F81564556)a2->StandardColorimetryFlags;
    v16 = *((_QWORD *)this + 3);
    v17 = *(_OWORD *)&a2->MinLuminance;
    v19 = v14;
    v18 = *(_QWORD *)(v16 + 16);
    v20 = v15;
    v21 = v17;
    v9 = *(_QWORD *)(v18 + 216);
    return DpiSetTargetAdjustedColorimetry(v9, v7, (__int64)&v19);
  }
  return result;
}
