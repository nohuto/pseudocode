/*
 * XREFs of ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetMaximizedClipMargins@CClientArea@@QEAAJPEBU_MARGINS@@@Z
 *     floorf
 */

__int64 __fastcall CTopLevelWindow::UpdateClientAreaMaximizedClip(CTopLevelWindow *this)
{
  unsigned __int32 v1; // ebx
  __int64 v3; // rax
  float v4; // xmm6_4
  float *v5; // rbx
  __int32 v6; // xmm2_4
  signed __int32 v7; // eax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 58) )
  {
    v3 = *((_QWORD *)this + 87);
    v4 = *(float *)(v3 + 212);
    v5 = (float *)(v3 + 216);
    COERCE_FLOAT(v6 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    v9 = *(_OWORD *)((char *)this + 620);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v4 - 1.0) & v6) >= 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*v5 - 1.0) & v6) >= 0.0000011920929 )
    {
      LODWORD(v9) = (int)floorf((float)(int)v9 / v4);
      DWORD1(v9) = (int)floorf((float)SDWORD1(v9) / v4);
      DWORD2(v9) = (int)floorf((float)SDWORD2(v9) / *v5);
      HIDWORD(v9) = (int)floorf((float)SHIDWORD(v9) / *v5);
    }
    v7 = CClientArea::SetMaximizedClipMargins(
           *((CClientArea **)this + 58),
           (const struct _MARGINS *)((unsigned __int64)&v9 & -(__int64)((*((_BYTE *)this + 184) & 4) != 0)));
    v1 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1466u, 0LL);
    }
  }
  return v1;
}
